#pragma once
#include <math.h>

namespace ІПЗЛР2
{

	using namespace System; // Основні простори імен .NET
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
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
        System::ComponentModel::Container^ components;

        Label^ labelPrompt;
        TextBox^ textBoxK;
        TextBox^ textBoxP;
        TextBox^ textBoxX;
        TextBox^ textBoxD;
        Button^ buttonCalc;
        Label^ labelResult;

#pragma region Windows Form Designer generated code
        void InitializeComponent(void)
        {
            this->SuspendLayout();

            this->labelPrompt = gcnew Label();
            this->labelPrompt->Text = L"Введіть k, p, x, d:";
            this->labelPrompt->Location = Point(20, 20);
            this->labelPrompt->AutoSize = true;

            this->textBoxK = gcnew TextBox();
            this->textBoxK->Location = Point(20, 50);
            this->textBoxK->Width = 60;

            this->textBoxP = gcnew TextBox();
            this->textBoxP->Location = Point(100, 50);
            this->textBoxP->Width = 60;

            this->textBoxX = gcnew TextBox();
            this->textBoxX->Location = Point(180, 50);
            this->textBoxX->Width = 60;

            this->textBoxD = gcnew TextBox();
            this->textBoxD->Location = Point(260, 50);
            this->textBoxD->Width = 60;

            this->buttonCalc = gcnew Button();
            this->buttonCalc->Text = L"Обчислити Q";
            this->buttonCalc->Location = Point(20, 90);
            this->buttonCalc->Size = Drawing::Size(150, 30);
            this->buttonCalc->Click += gcnew EventHandler(this, &MyForm::buttonCalc_Click);

            this->labelResult = gcnew Label();
            this->labelResult->Location = Point(20, 140);
            this->labelResult->AutoSize = true;

            // Форма - характеристики
            this->ClientSize = System::Drawing::Size(350, 200);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Fixed3D;
            this->Text = L"Безкровний Дмитро ІПЗ-24-1";

            this->Controls->Add(this->labelPrompt);
            this->Controls->Add(this->textBoxK);
            this->Controls->Add(this->textBoxP);
            this->Controls->Add(this->textBoxX);
            this->Controls->Add(this->textBoxD);
            this->Controls->Add(this->buttonCalc);
            this->Controls->Add(this->labelResult);

            this->ResumeLayout(false);
        }
#pragma endregion

    private:

        System::Void buttonCalc_Click(System::Object^ sender, System::EventArgs^ e) 
        {
            try 
            {
                double k = System::Convert::ToDouble(textBoxK->Text);
                double p = System::Convert::ToDouble(textBoxP->Text);
                double x = System::Convert::ToDouble(textBoxX->Text);
                double d = System::Convert::ToDouble(textBoxD->Text);

                double numerator = sqrt(k + 2.6 * p * sin(k));
                double denominator = x - pow(d, 3);

                if (denominator == 0) 
                {
                    MessageBox::Show("Знаменник дорівнює нулю!", "Помилка");
                    return;
                }

                double Q = numerator / denominator;

                labelResult->Text = "Q = " + Q.ToString("F4");
            }
            catch (Exception^) 
            {
                MessageBox::Show("Введіть числа правильно!", "Помилка");
            }
        }
    };
}
