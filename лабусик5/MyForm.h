#pragma once
#include "MyForm1.h"
namespace лабусик5 {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
            this->fileMenu->Text = L"Файл";
            this->openFileItem->Text = L"Открыть файл";
            this->defaultTextItem->Text = L"Стандартный текст";

            this->btnStart->Text = L"Старт";
            this->btnStop->Text = L"Стоп";

            this->Text = L"Клавиатурный тренажер";

            ResetGameUI();
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        
        bool gameStarted = false;
        int correctCount = 0;
        int errorCount = 0;
        int totalTyped = 0;
        int secondsLeft = 60;
        String^ trainingText = "Dracula is a novel by Bram Stoker published in 1897.";

        System::Windows::Forms::RichTextBox^ textBox1;
        System::Windows::Forms::Button^ btnStart;
        System::Windows::Forms::Button^ btnStop;
        System::Windows::Forms::Label^ lblCorrect;
        System::Windows::Forms::Label^ lblErrors;
        System::Windows::Forms::Label^ lblTime;
        System::Windows::Forms::Timer^ timer1;
        System::Windows::Forms::MenuStrip^ menuStrip1;
        System::Windows::Forms::ToolStripMenuItem^ fileMenu;
        System::Windows::Forms::ToolStripMenuItem^ openFileItem;
        System::Windows::Forms::ToolStripMenuItem^ defaultTextItem;
        System::ComponentModel::IContainer^ components;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->components = (gcnew System::ComponentModel::Container());
            this->textBox1 = (gcnew System::Windows::Forms::RichTextBox());
            this->btnStart = (gcnew System::Windows::Forms::Button());
            this->btnStop = (gcnew System::Windows::Forms::Button());
            this->lblCorrect = (gcnew System::Windows::Forms::Label());
            this->lblErrors = (gcnew System::Windows::Forms::Label());
            this->lblTime = (gcnew System::Windows::Forms::Label());
            this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
            this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
            this->fileMenu = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->openFileItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->defaultTextItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->menuStrip1->SuspendLayout();
            this->SuspendLayout();
            // 
            // textBox1
            // 
            this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18));
            this->textBox1->Location = System::Drawing::Point(27, 49);
            this->textBox1->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->textBox1->Name = L"textBox1";
            this->textBox1->ReadOnly = true;
            this->textBox1->Size = System::Drawing::Size(665, 48);
            this->textBox1->TabIndex = 5;
            this->textBox1->Text = L"";
            this->textBox1->Visible = false;
            // 
            // btnStart
            // 
            this->btnStart->Location = System::Drawing::Point(27, 123);
            this->btnStart->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->btnStart->Name = L"btnStart";
            this->btnStart->Size = System::Drawing::Size(100, 28);
            this->btnStart->TabIndex = 4;
            this->btnStart->Click += gcnew System::EventHandler(this, &MyForm::btnStart_Click);
            // 
            // btnStop
            // 
            this->btnStop->Location = System::Drawing::Point(160, 123);
            this->btnStop->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->btnStop->Name = L"btnStop";
            this->btnStop->Size = System::Drawing::Size(100, 28);
            this->btnStop->TabIndex = 3;
            this->btnStop->Click += gcnew System::EventHandler(this, &MyForm::btnStop_Click);
            // 
            // lblCorrect
            // 
            this->lblCorrect->Location = System::Drawing::Point(400, 123);
            this->lblCorrect->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->lblCorrect->Name = L"lblCorrect";
            this->lblCorrect->Size = System::Drawing::Size(133, 28);
            this->lblCorrect->TabIndex = 2;
            // 
            // lblErrors
            // 
            this->lblErrors->Location = System::Drawing::Point(400, 148);
            this->lblErrors->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->lblErrors->Name = L"lblErrors";
            this->lblErrors->Size = System::Drawing::Size(133, 28);
            this->lblErrors->TabIndex = 1;
            // 
            // lblTime
            // 
            this->lblTime->Location = System::Drawing::Point(400, 172);
            this->lblTime->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
            this->lblTime->Name = L"lblTime";
            this->lblTime->Size = System::Drawing::Size(133, 28);
            this->lblTime->TabIndex = 0;
            // 
            // timer1
            // 
            this->timer1->Interval = 1000;
            this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
            // 
            // menuStrip1
            // 
            this->menuStrip1->ImageScalingSize = System::Drawing::Size(22, 22);
            this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->fileMenu });
            this->menuStrip1->Location = System::Drawing::Point(0, 0);
            this->menuStrip1->Name = L"menuStrip1";
            this->menuStrip1->Padding = System::Windows::Forms::Padding(8, 2, 0, 2);
            this->menuStrip1->Size = System::Drawing::Size(729, 24);
            this->menuStrip1->TabIndex = 6;
            // 
            // fileMenu
            // 
            this->fileMenu->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
                this->openFileItem,
                    this->defaultTextItem
            });
            this->fileMenu->Name = L"fileMenu";
            this->fileMenu->Size = System::Drawing::Size(14, 20);
            // 
            // openFileItem
            // 
            this->openFileItem->Name = L"openFileItem";
            this->openFileItem->Size = System::Drawing::Size(91, 30);
            this->openFileItem->Click += gcnew System::EventHandler(this, &MyForm::OpenFile_Click);
            // 
            // defaultTextItem
            // 
            this->defaultTextItem->Name = L"defaultTextItem";
            this->defaultTextItem->Size = System::Drawing::Size(91, 30);
            this->defaultTextItem->Click += gcnew System::EventHandler(this, &MyForm::DefaultText_Click);
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(729, 255);
            this->Controls->Add(this->lblTime);
            this->Controls->Add(this->lblErrors);
            this->Controls->Add(this->lblCorrect);
            this->Controls->Add(this->btnStop);
            this->Controls->Add(this->btnStart);
            this->Controls->Add(this->textBox1);
            this->Controls->Add(this->menuStrip1);
            this->KeyPreview = true;
            this->MainMenuStrip = this->menuStrip1;
            this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
            this->Name = L"MyForm";
            this->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MyForm::MyForm_KeyPress);
            this->menuStrip1->ResumeLayout(false);
            this->menuStrip1->PerformLayout();
            this->ResumeLayout(false);
            this->PerformLayout();

        }
#pragma endregion

        void ResetGameUI() {
            gameStarted = false;
            correctCount = 0;
            errorCount = 0;
            totalTyped = 0;
            secondsLeft = 60;
            lblCorrect->Text = "Верно: 0";
            lblErrors->Text = "Ошибки: 0";
            lblTime->Text = "Время: 60";
            textBox1->Visible = false;
            timer1->Stop();
            btnStart->Enabled = true;
        }

        void StartGame() {
            ResetGameUI();
            textBox1->Text = trainingText;
            textBox1->Visible = true;
            gameStarted = true;
            timer1->Start();
            btnStart->Enabled = false;
            this->Focus();
        }

        void FinishGame(String^ reason) {
            timer1->Stop();
            gameStarted = false;
            int elapsed = 60 - secondsLeft;
            double speed = elapsed > 0 ? (double)correctCount * 60 / elapsed : 0;
            double errorPercent = totalTyped > 0 ? (double)errorCount * 100 / totalTyped : 0;

            String^ result = reason + "\n\nВерно: " + correctCount + "\nОшибки: " + errorCount +
                "\nСкорость: " + speed.ToString("F1") + " зн/мин" +
                "\nОшибки %: " + errorPercent.ToString("F2");

            MyForm1^ form = gcnew MyForm1(result);
            form->ShowDialog();
            ResetGameUI();
        }

        void OpenFile_Click(Object^ sender, EventArgs^ e) {
            OpenFileDialog^ ofd = gcnew OpenFileDialog();
            ofd->Filter = "Text files (*.txt)|*.txt";
            if (ofd->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                trainingText = System::IO::File::ReadAllText(ofd->FileName);
                this->Text = "Тренажер - " + ofd->FileName;
            }
        }

        void DefaultText_Click(Object^ sender, EventArgs^ e) {
            trainingText = "Dracula is a novel by Bram Stoker published in 1897.";
            this->Text = "Клавиатурный тренажер";
        }

        System::Void btnStart_Click(System::Object^ sender, System::EventArgs^ e) { StartGame(); }
        System::Void btnStop_Click(System::Object^ sender, System::EventArgs^ e) { if (gameStarted) FinishGame("Остановлено"); }
        System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
            secondsLeft--;
            lblTime->Text = "Время: " + secondsLeft;
            if (secondsLeft <= 0) FinishGame("Время вышло");
        }

        System::Void MyForm_KeyPress(System::Object^ sender, KeyPressEventArgs^ e) {
            if (!gameStarted || String::IsNullOrEmpty(textBox1->Text)) return;

            wchar_t expected = textBox1->Text[0];
            wchar_t typed = e->KeyChar;
            totalTyped++;

            if (typed == expected) {
                correctCount++;
                lblCorrect->Text = "Верно: " + correctCount;
                textBox1->Text = textBox1->Text->Substring(1);
                textBox1->SelectAll();
                textBox1->SelectionColor = System::Drawing::Color::Black;
            }
            else {
                errorCount++;
                lblErrors->Text = "Ошибки: " + errorCount;
                textBox1->Select(0, 1);
                textBox1->SelectionColor = System::Drawing::Color::Red;
            }
            textBox1->SelectionLength = 0;
            textBox1->SelectionStart = 0;
            this->Focus();
            if (textBox1->Text->Length == 0)
                FinishGame("Текст завершён");
        }
    };
}
