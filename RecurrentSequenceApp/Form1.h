#pragma once

namespace RecurrentSequenceApp {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class Form1 : public System::Windows::Forms::Form
    {
    public:
        Form1(void)
        {
            InitializeComponent();
        }

    protected:
        ~Form1()
        {
            if (components)
            {
                delete components;
            }
        }

    private:
        System::Windows::Forms::Button^ buttonCalculate;
        System::Windows::Forms::Button^ buttonClear;
        System::Windows::Forms::Label^ labelTitle;
        System::Windows::Forms::Label^ labelTask;
        System::Windows::Forms::Label^ labelAuthor;
        System::Windows::Forms::RichTextBox^ richTextBoxResults;
        System::ComponentModel::Container^ components;

        void CalculateSequence()
        {
            // Очищаємо поле результатів
            richTextBoxResults->Clear();

            // Додаємо заголовок
            richTextBoxResults->AppendText("ОБЧИСЛЕННЯ РЕКУРЕНТНОЇ ПОСЛІДОВНОСТІ\n");
            richTextBoxResults->AppendText("==========================================\n");
            richTextBoxResults->AppendText("Рекурентна формула: aₙ₊₂ = 2aₙ₊₁ - 3aₙ + 2\n");
            richTextBoxResults->AppendText("Початкові умови: a₀ = 1, a₁ = 3\n");
            richTextBoxResults->AppendText("Кількість елементів: 10\n\n");

            // Ініціалізація масиву для 10 елементів
            array<double>^ a = gcnew array<double>(10);

            // Встановлення початкових значень
            a[0] = 1.0;  // a₀ = 1
            a[1] = 3.0;  // a₁ = 3

            // Виведення початкових значень
            richTextBoxResults->AppendText("ПОСЛІДОВНІСТЬ:\n");
            richTextBoxResults->AppendText("-------------\n");
            richTextBoxResults->AppendText(String::Format("a₀ = {0}\n", a[0]));
            richTextBoxResults->AppendText(String::Format("a₁ = {0}\n", a[1]));

            // Обчислення рекурентної послідовності для n = 2 до 9
            for (int i = 2; i < 10; i++)
            {
                // Застосовуємо рекурентну формулу: aₙ = 2aₙ₋₁ - 3aₙ₋₂ + 2
                a[i] = 2 * a[i - 1] - 3 * a[i - 2] + 2;

                // Виведення результату
                richTextBoxResults->AppendText(String::Format("a{0} = {1:F2}\n", i, a[i]));
            }

            // Обчислення статистики
            richTextBoxResults->AppendText("\nСТАТИСТИКА:\n");
            richTextBoxResults->AppendText("-----------\n");

            double sum = 0.0;
            double min = a[0];
            double max = a[0];

            // Обчислення суми, мінімуму та максимуму
            for (int i = 0; i < 10; i++)
            {
                sum += a[i];
                if (a[i] < min) min = a[i];
                if (a[i] > max) max = a[i];
            }

            double average = sum / 10.0;

            // Виведення статистики
            richTextBoxResults->AppendText(String::Format("Сума всіх елементів: {0:F2}\n", sum));
            richTextBoxResults->AppendText(String::Format("Середнє значення: {0:F2}\n", average));
            richTextBoxResults->AppendText(String::Format("Мінімальний елемент: {0:F2}\n", min));
            richTextBoxResults->AppendText(String::Format("Максимальний елемент: {0:F2}\n", max));

            // Додатковий аналіз
            richTextBoxResults->AppendText("\nДОДАТКОВИЙ АНАЛІЗ:\n");
            richTextBoxResults->AppendText("------------------\n");

            // Підрахунок додатних та від'ємних елементів
            int positiveCount = 0;
            int negativeCount = 0;
            int zeroCount = 0;

            for (int i = 0; i < 10; i++)
            {
                if (a[i] > 0) positiveCount++;
                else if (a[i] < 0) negativeCount++;
                else zeroCount++;
            }

            richTextBoxResults->AppendText(String::Format("Кількість додатних елементів: {0}\n", positiveCount));
            richTextBoxResults->AppendText(String::Format("Кількість від'ємних елементів: {0}\n", negativeCount));
            richTextBoxResults->AppendText(String::Format("Кількість нульових елементів: {0}\n", zeroCount));

            // Пояснення обчислень для перших кількох елементів
            richTextBoxResults->AppendText("\nПОЯСНЕННЯ ОБЧИСЛЕНЬ:\n");
            richTextBoxResults->AppendText("--------------------\n");
            richTextBoxResults->AppendText("a₂ = 2×a₁ - 3×a₀ + 2 = 2×3 - 3×1 + 2 = 6 - 3 + 2 = 5\n");
            richTextBoxResults->AppendText("a₃ = 2×a₂ - 3×a₁ + 2 = 2×5 - 3×3 + 2 = 10 - 9 + 2 = 3\n");
            richTextBoxResults->AppendText("a₄ = 2×a₃ - 3×a₂ + 2 = 2×3 - 3×5 + 2 = 6 - 15 + 2 = -7\n");
        }

        void ClearResults()
        {
            richTextBoxResults->Clear();
            richTextBoxResults->AppendText("Натисніть кнопку 'Обчислити' для розрахунку послідовності\n");
        }

        void InitializeComponent(void)
        {
            this->buttonCalculate = (gcnew System::Windows::Forms::Button());
            this->buttonClear = (gcnew System::Windows::Forms::Button());
            this->labelTitle = (gcnew System::Windows::Forms::Label());
            this->labelTask = (gcnew System::Windows::Forms::Label());
            this->labelAuthor = (gcnew System::Windows::Forms::Label());
            this->richTextBoxResults = (gcnew System::Windows::Forms::RichTextBox());
            this->SuspendLayout();

            // buttonCalculate
            this->buttonCalculate->Location = System::Drawing::Point(50, 100);
            this->buttonCalculate->Name = L"buttonCalculate";
            this->buttonCalculate->Size = System::Drawing::Size(120, 30);
            this->buttonCalculate->TabIndex = 0;
            this->buttonCalculate->Text = L"Обчислити";
            this->buttonCalculate->UseVisualStyleBackColor = true;
            this->buttonCalculate->Click += gcnew System::EventHandler(this, &Form1::buttonCalculate_Click);

            // buttonClear
            this->buttonClear->Location = System::Drawing::Point(180, 100);
            this->buttonClear->Name = L"buttonClear";
            this->buttonClear->Size = System::Drawing::Size(120, 30);
            this->buttonClear->TabIndex = 1;
            this->buttonClear->Text = L"Очистити";
            this->buttonClear->UseVisualStyleBackColor = true;
            this->buttonClear->Click += gcnew System::EventHandler(this, &Form1::buttonClear_Click);

            // labelTitle
            this->labelTitle->AutoSize = true;
            this->labelTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14,
                System::Drawing::FontStyle::Bold));
            this->labelTitle->Location = System::Drawing::Point(100, 10);
            this->labelTitle->Name = L"labelTitle";
            this->labelTitle->Size = System::Drawing::Size(400, 24);
            this->labelTitle->TabIndex = 2;
            this->labelTitle->Text = L"Рекурентні послідовності в Visual C++";

            // labelTask
            this->labelTask->AutoSize = true;
            this->labelTask->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10,
                System::Drawing::FontStyle::Regular));
            this->labelTask->Location = System::Drawing::Point(30, 45);
            this->labelTask->Name = L"labelTask";
            this->labelTask->Size = System::Drawing::Size(500, 34);
            this->labelTask->TabIndex = 3;
            this->labelTask->Text = L"Завдання: Обчислити перші 10 значень послідовності за формулою:\n"
                L"aₙ₊₂ = 2aₙ₊₁ - 3aₙ + 2, де a₀ = 1, a₁ = 3";

            // labelAuthor
            this->labelAuthor->AutoSize = true;
            this->labelAuthor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9,
                System::Drawing::FontStyle::Italic));
            this->labelAuthor->Location = System::Drawing::Point(30, 450);
            this->labelAuthor->Name = L"labelAuthor";
            this->labelAuthor->Size = System::Drawing::Size(200, 15);
            this->labelAuthor->TabIndex = 4;
            this->labelAuthor->Text = L"Автор: [Граждан Тімур 2М]";

            // richTextBoxResults
            this->richTextBoxResults->Location = System::Drawing::Point(30, 140);
            this->richTextBoxResults->Name = L"richTextBoxResults";
            this->richTextBoxResults->Size = System::Drawing::Size(550, 300);
            this->richTextBoxResults->TabIndex = 5;
            this->richTextBoxResults->Text = L"Натисніть кнопку 'Обчислити' для розрахунку послідовності";
            this->richTextBoxResults->Font = (gcnew System::Drawing::Font(L"Consolas", 9));

            // Form1
            this->AutoScaleDimensions = System::Drawing::SizeF(7, 15);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(610, 480);
            this->Controls->Add(this->richTextBoxResults);
            this->Controls->Add(this->labelAuthor);
            this->Controls->Add(this->labelTask);
            this->Controls->Add(this->labelTitle);
            this->Controls->Add(this->buttonClear);
            this->Controls->Add(this->buttonCalculate);
            this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
            this->MaximizeBox = false;
            this->Name = L"Form1";
            this->Text = L"Рекурентні послідовності";
            this->ResumeLayout(false);
            this->PerformLayout();
        }

    private:
        System::Void buttonCalculate_Click(System::Object^ sender, System::EventArgs^ e) {
            CalculateSequence();
        }

        System::Void buttonClear_Click(System::Object^ sender, System::EventArgs^ e) {
            ClearResults();
        }
    };
}