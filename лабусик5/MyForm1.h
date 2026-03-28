#pragma once

namespace лабусик5 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class MyForm1 : public System::Windows::Forms::Form {
    public:
        bool isSaved = false;
        String^ resultText;

        MyForm1(void) {
            InitializeComponent();
        }

        MyForm1(String^ text) {
            InitializeComponent();
            this->resultText = text;
            this->label1->Text = text;
            this->btnSave->Click += gcnew System::EventHandler(this, &MyForm1::Save_Click);
            this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &MyForm1::OnClosing);
        }

    protected:
        ~MyForm1() {
            if (components) delete components;
        }

    private:
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Button^ btnSave;
        System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void) {
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->btnSave = (gcnew System::Windows::Forms::Button());
            this->SuspendLayout();

            // label1
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(10, 10);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(35, 13);
            this->label1->TabIndex = 0;
            this->label1->Text = L"label1";

            // btnSave
            this->btnSave->Location = System::Drawing::Point(10, 100);
            this->btnSave->Name = L"btnSave";
            this->btnSave->Size = System::Drawing::Size(150, 23);
            this->btnSave->TabIndex = 1;
            this->btnSave->Text = L"Сохранить результат";
            this->btnSave->UseVisualStyleBackColor = true;

            // MyForm1
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(284, 161);
            this->Controls->Add(this->btnSave);
            this->Controls->Add(this->label1);
            this->Name = L"MyForm1";
            this->Text = L"Результат";
            this->ResumeLayout(false);
            this->PerformLayout();
        }
#pragma endregion

    private:
        void Save_Click(Object^ sender, EventArgs^ e) {
            System::IO::StreamWriter^ writer = gcnew System::IO::StreamWriter("results.txt", true);
            writer->WriteLine(resultText);
            writer->Close();
            isSaved = true;
            System::Windows::Forms::MessageBox::Show("Сохранено!");
        }

        void OnClosing(Object^ sender, FormClosingEventArgs^ e) {
            if (!isSaved) {
                System::Windows::Forms::DialogResult res = System::Windows::Forms::MessageBox::Show(
                    "Есть несохраненные данные. Хотите сохранить?",
                    "Внимание",
                    System::Windows::Forms::MessageBoxButtons::YesNo
                );

                if (res == System::Windows::Forms::DialogResult::Yes) {
                    Save_Click(nullptr, nullptr);
                }
            }
        }
    };
}
