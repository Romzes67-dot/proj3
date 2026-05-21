#pragma once

namespace proj3 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	using namespace System::Text;
	using namespace System::Text::RegularExpressions;
	using namespace System::Collections::Generic;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();

			rnd = gcnew Random();

			// Начальные значения
			textBox1->Text = L"10";
			textBox2->Text = L"3";
			textBox3->Text = L"8";
			textBox6->Text = L"4";

			// По умолчанию русский язык
			radioButton1->Checked = true;

			button1->Click += gcnew EventHandler(this, &MyForm::button1_Click);
			button2->Click += gcnew EventHandler(this, &MyForm::button2_Click);
			button3->Click += gcnew EventHandler(this, &MyForm::button3_Click);
			button4->Click += gcnew EventHandler(this, &MyForm::button4_Click);
			button5->Click += gcnew EventHandler(this, &MyForm::button5_Click);
			button6->Click += gcnew EventHandler(this, &MyForm::button6_Click);
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ textBox5;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ textBox6;

	private:
		System::ComponentModel::Container^ components;
	private: System::Windows::Forms::RadioButton^ radioButton1;
	private: System::Windows::Forms::RadioButton^ radioButton2;
		   Random^ rnd;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->label1 = (gcnew System::Windows::Forms::Label());
			   this->label2 = (gcnew System::Windows::Forms::Label());
			   this->label3 = (gcnew System::Windows::Forms::Label());
			   this->label4 = (gcnew System::Windows::Forms::Label());
			   this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			   this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			   this->button1 = (gcnew System::Windows::Forms::Button());
			   this->button2 = (gcnew System::Windows::Forms::Button());
			   this->button3 = (gcnew System::Windows::Forms::Button());
			   this->label5 = (gcnew System::Windows::Forms::Label());
			   this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			   this->button4 = (gcnew System::Windows::Forms::Button());
			   this->button5 = (gcnew System::Windows::Forms::Button());
			   this->button6 = (gcnew System::Windows::Forms::Button());
			   this->label6 = (gcnew System::Windows::Forms::Label());
			   this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			   this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
			   this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
			   this->SuspendLayout();
			   // 
			   // label1
			   // 
			   this->label1->AutoSize = true;
			   this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label1->Location = System::Drawing::Point(13, 28);
			   this->label1->Name = L"label1";
			   this->label1->Size = System::Drawing::Size(234, 29);
			   this->label1->TabIndex = 0;
			   this->label1->Text = L"Количество слов:";
			   // 
			   // label2
			   // 
			   this->label2->AutoSize = true;
			   this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label2->Location = System::Drawing::Point(13, 77);
			   this->label2->Name = L"label2";
			   this->label2->Size = System::Drawing::Size(164, 29);
			   this->label2->TabIndex = 1;
			   this->label2->Text = L"Мин. длина:";
			   // 
			   // label3
			   // 
			   this->label3->AutoSize = true;
			   this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label3->Location = System::Drawing::Point(13, 126);
			   this->label3->Name = L"label3";
			   this->label3->Size = System::Drawing::Size(172, 29);
			   this->label3->TabIndex = 2;
			   this->label3->Text = L"Макс. длина:";
			   // 
			   // label4
			   // 
			   this->label4->AutoSize = true;
			   this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label4->Location = System::Drawing::Point(12, 236);
			   this->label4->Name = L"label4";
			   this->label4->Size = System::Drawing::Size(229, 29);
			   this->label4->TabIndex = 3;
			   this->label4->Text = L"Исходная строка:";
			   // 
			   // textBox1
			   // 
			   this->textBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox1->Location = System::Drawing::Point(281, 28);
			   this->textBox1->Name = L"textBox1";
			   this->textBox1->Size = System::Drawing::Size(100, 35);
			   this->textBox1->TabIndex = 4;
			   // 
			   // textBox2
			   // 
			   this->textBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox2->Location = System::Drawing::Point(281, 77);
			   this->textBox2->Name = L"textBox2";
			   this->textBox2->Size = System::Drawing::Size(100, 35);
			   this->textBox2->TabIndex = 5;
			   // 
			   // textBox3
			   // 
			   this->textBox3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox3->Location = System::Drawing::Point(281, 126);
			   this->textBox3->Name = L"textBox3";
			   this->textBox3->Size = System::Drawing::Size(100, 35);
			   this->textBox3->TabIndex = 6;
			   // 
			   // textBox4
			   // 
			   this->textBox4->Location = System::Drawing::Point(12, 279);
			   this->textBox4->Multiline = true;
			   this->textBox4->Name = L"textBox4";
			   this->textBox4->Size = System::Drawing::Size(714, 156);
			   this->textBox4->TabIndex = 7;
			   // 
			   // button1
			   // 
			   this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(192)),
				   static_cast<System::Int32>(static_cast<System::Byte>(192)));
			   this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button1->Location = System::Drawing::Point(437, 15);
			   this->button1->Name = L"button1";
			   this->button1->Size = System::Drawing::Size(249, 59);
			   this->button1->TabIndex = 8;
			   this->button1->Text = L"Генерировать";
			   this->button1->UseVisualStyleBackColor = false;
			   // 
			   // button2
			   // 
			   this->button2->BackColor = System::Drawing::Color::LightGreen;
			   this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button2->Location = System::Drawing::Point(437, 80);
			   this->button2->Name = L"button2";
			   this->button2->Size = System::Drawing::Size(249, 60);
			   this->button2->TabIndex = 9;
			   this->button2->Text = L"Вычислить";
			   this->button2->UseVisualStyleBackColor = false;
			   // 
			   // button3
			   // 
			   this->button3->BackColor = System::Drawing::Color::RosyBrown;
			   this->button3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button3->Location = System::Drawing::Point(437, 146);
			   this->button3->Name = L"button3";
			   this->button3->Size = System::Drawing::Size(249, 60);
			   this->button3->TabIndex = 10;
			   this->button3->Text = L"Очистить";
			   this->button3->UseVisualStyleBackColor = false;
			   // 
			   // label5
			   // 
			   this->label5->AutoSize = true;
			   this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label5->Location = System::Drawing::Point(13, 460);
			   this->label5->Name = L"label5";
			   this->label5->Size = System::Drawing::Size(148, 29);
			   this->label5->TabIndex = 11;
			   this->label5->Text = L"Результат:";
			   // 
			   // textBox5
			   // 
			   this->textBox5->Location = System::Drawing::Point(12, 502);
			   this->textBox5->Multiline = true;
			   this->textBox5->Name = L"textBox5";
			   this->textBox5->Size = System::Drawing::Size(715, 156);
			   this->textBox5->TabIndex = 12;
			   // 
			   // button4
			   // 
			   this->button4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button4->Location = System::Drawing::Point(768, 526);
			   this->button4->Name = L"button4";
			   this->button4->Size = System::Drawing::Size(176, 56);
			   this->button4->TabIndex = 13;
			   this->button4->Text = L"Сохранить";
			   this->button4->UseVisualStyleBackColor = true;
			   // 
			   // button5
			   // 
			   this->button5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button5->Location = System::Drawing::Point(768, 279);
			   this->button5->Name = L"button5";
			   this->button5->Size = System::Drawing::Size(176, 56);
			   this->button5->TabIndex = 14;
			   this->button5->Text = L"Загрузить";
			   this->button5->UseVisualStyleBackColor = true;
			   // 
			   // button6
			   // 
			   this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->button6->Location = System::Drawing::Point(840, 659);
			   this->button6->Name = L"button6";
			   this->button6->Size = System::Drawing::Size(119, 41);
			   this->button6->TabIndex = 15;
			   this->button6->Text = L"Закрыть";
			   this->button6->UseVisualStyleBackColor = true;
			   // 
			   // label6
			   // 
			   this->label6->AutoSize = true;
			   this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->label6->Location = System::Drawing::Point(13, 177);
			   this->label6->Name = L"label6";
			   this->label6->Size = System::Drawing::Size(138, 29);
			   this->label6->TabIndex = 16;
			   this->label6->Text = L"Длина (n):";
			   // 
			   // textBox6
			   // 
			   this->textBox6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->textBox6->Location = System::Drawing::Point(281, 177);
			   this->textBox6->Name = L"textBox6";
			   this->textBox6->Size = System::Drawing::Size(100, 35);
			   this->textBox6->TabIndex = 17;
			   // 
			   // radioButton1
			   // 
			   this->radioButton1->AutoSize = true;
			   this->radioButton1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->radioButton1->Location = System::Drawing::Point(728, 33);
			   this->radioButton1->Name = L"radioButton1";
			   this->radioButton1->Size = System::Drawing::Size(146, 36);
			   this->radioButton1->TabIndex = 18;
			   this->radioButton1->TabStop = true;
			   this->radioButton1->Text = L"Русский";
			   this->radioButton1->UseVisualStyleBackColor = true;
			   // 
			   // radioButton2
			   // 
			   this->radioButton2->AutoSize = true;
			   this->radioButton2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				   static_cast<System::Byte>(204)));
			   this->radioButton2->Location = System::Drawing::Point(728, 82);
			   this->radioButton2->Name = L"radioButton2";
			   this->radioButton2->Size = System::Drawing::Size(193, 36);
			   this->radioButton2->TabIndex = 19;
			   this->radioButton2->TabStop = true;
			   this->radioButton2->Text = L"Английский";
			   this->radioButton2->UseVisualStyleBackColor = true;
			   // 
			   // MyForm
			   // 
			   this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->ClientSize = System::Drawing::Size(971, 712);
			   this->Controls->Add(this->radioButton2);
			   this->Controls->Add(this->radioButton1);
			   this->Controls->Add(this->textBox6);
			   this->Controls->Add(this->label6);
			   this->Controls->Add(this->button6);
			   this->Controls->Add(this->button5);
			   this->Controls->Add(this->button4);
			   this->Controls->Add(this->textBox5);
			   this->Controls->Add(this->label5);
			   this->Controls->Add(this->button3);
			   this->Controls->Add(this->button2);
			   this->Controls->Add(this->button1);
			   this->Controls->Add(this->textBox4);
			   this->Controls->Add(this->textBox3);
			   this->Controls->Add(this->textBox2);
			   this->Controls->Add(this->textBox1);
			   this->Controls->Add(this->label4);
			   this->Controls->Add(this->label3);
			   this->Controls->Add(this->label2);
			   this->Controls->Add(this->label1);
			   this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			   this->MaximizeBox = false;
			   this->Name = L"MyForm";
			   this->Text = L"Задание 260 - Фильтр слов по длине";
			   this->ResumeLayout(false);
			   this->PerformLayout();

		   }
#pragma endregion

		  // только буквы
	private:
		bool IsLetterWord(String^ word)
		{
			for (int i = 0; i < word->Length; i++)
			{
				wchar_t c = word[i];
				bool isRussian = (c >= L'А' && c <= L'я') || (c == L'Ё') || (c == L'ё');
				bool isEnglish = (c >= L'A' && c <= L'Z') || (c >= L'a' && c <= L'z');

				if (!isRussian && !isEnglish)
				{
					return false;
				}
			}
			return true;
		}

		// рус язык
	private:
		String^ GenerateRandomRussianWord(int length)
		{
			array<Char>^ letters = { L'а', L'б', L'в', L'г', L'д', L'е', L'ё', L'ж', L'з', L'и', L'й',
				L'к', L'л', L'м', L'н', L'о', L'п', L'р', L'с', L'т', L'у', L'ф', L'х', L'ц', L'ч',
				L'ш', L'щ', L'ъ', L'ы', L'ь', L'э', L'ю', L'я' };

			String^ word = L"";
			for (int i = 0; i < length; i++)
			{
				word += letters[rnd->Next(letters->Length)];
			}
			return word;
		}

		// англ язык
	private:
		String^ GenerateRandomEnglishWord(int length)
		{
			array<Char>^ letters = { L'a', L'b', L'c', L'd', L'e', L'f', L'g', L'h', L'i', L'j', L'k',
				L'l', L'm', L'n', L'o', L'p', L'q', L'r', L's', L't', L'u', L'v', L'w', L'x', L'y', L'z' };

			String^ word = L"";
			for (int i = 0; i < length; i++)
			{
				word += letters[rnd->Next(letters->Length)];
			}
			return word;
		}

		// проверка языка
		String^ GenerateStringOfWords(int wordCount, int minLen, int maxLen)
		{
			String^ result = L"";
			bool isRussian = radioButton1->Checked;

			for (int i = 0; i < wordCount; i++)
			{
				int wordLength = rnd->Next(minLen, maxLen + 1);
				String^ word;

				if (isRussian)
				{
					word = GenerateRandomRussianWord(wordLength);
				}
				else
				{
					word = GenerateRandomEnglishWord(wordLength);
				}

				result += word;
				if (i < wordCount - 1) result += L" ";
			}
			return result;
		}

		// сортировка и посик длины N
	private:
		List<String^>^ GetWordsByLength(String^ inputText, int n)
		{
			array<String^>^ allWords = Regex::Split(inputText, L"[^А-Яа-яA-Za-z]+");
			List<String^>^ foundWords = gcnew List<String^>();

			for (int i = 0; i < allWords->Length; i++)
			{
				String^ word = allWords[i];
				if (!String::IsNullOrWhiteSpace(word) && word->Length == n && IsLetterWord(word))
				{
					foundWords->Add(word);
				}
			}

			if (foundWords->Count > 0)
			{
				foundWords->Sort();
			}

			return foundWords;
		}

		// вывод результата
	private:
		void DisplayResult(List<String^>^ words, int n)
		{
			textBox5->Clear();

			if (words->Count > 0)
			{
				textBox5->AppendText(L"Найденные слова длины " + n + L":\r\n\r\n");
				

				for (int i = 0; i < words->Count; i++)
				{
					textBox5->AppendText(words[i]);
					if (i < words->Count - 1) textBox5->AppendText(L", ");

					if ((i + 1) % 5 == 0 && i < words->Count - 1)
					{
						textBox5->AppendText(L"\r\n");
					}
				}

				textBox5->AppendText(L"\r\n");
				textBox5->AppendText(L"\r\n");
				textBox5->AppendText(L"Всего найдено: " + words->Count + L" слов");
			}
			else
			{
				textBox5->Text = L"Найденные слова длины " + n + L":\r\n\r\nНет слов заданной длины";
			}
		}

		// генерация
	private:
		void button1_Click(Object^ sender, EventArgs^ e)
		{
			try
			{
				int wordCount = Convert::ToInt32(textBox1->Text);
				int minLen = Convert::ToInt32(textBox2->Text);
				int maxLen = Convert::ToInt32(textBox3->Text);

				if (wordCount <= 0)
				{
					MessageBox::Show(L"Количество слов должно быть больше 0!", L"Ошибка");
					return;
				}
				if (minLen <= 0 || maxLen <= 0 || minLen > maxLen)
				{
					MessageBox::Show(L"Некорректные значения длины слов!", L"Ошибка");
					return;
				}

				textBox4->Text = GenerateStringOfWords(wordCount, minLen, maxLen);
				textBox5->Clear();
			}
			catch (FormatException^)
			{
				MessageBox::Show(L"Введите корректные числовые значения!", L"Ошибка");
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Ошибка: " + ex->Message, L"Ошибка");
			}
		}

		// вычислить
	private:
		void button2_Click(Object^ sender, EventArgs^ e)
		{
			try
			{
				String^ inputText = textBox4->Text;
				int n = Convert::ToInt32(textBox6->Text);

				if (String::IsNullOrWhiteSpace(inputText))
				{
					MessageBox::Show(L"Исходная строка пуста!", L"Ошибка");
					return;
				}

				if (n <= 0)
				{
					MessageBox::Show(L"Длина n должна быть больше 0!", L"Ошибка");
					return;
				}

				List<String^>^ result = GetWordsByLength(inputText, n);
				DisplayResult(result, n);
			}
			catch (FormatException^)
			{
				MessageBox::Show(L"Введите корректное число в поле Длина (n)!", L"Ошибка");
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Ошибка: " + ex->Message, L"Ошибка");
			}
		}

		// очистка
	private:
		void button3_Click(Object^ sender, EventArgs^ e)
		{
			textBox4->Clear();
			textBox5->Clear();
			textBox6->Clear();

			textBox1->Text = L"10";
			textBox2->Text = L"3";
			textBox3->Text = L"8";
			textBox6->Text = L"4";
			radioButton1->Checked = true;
		}

		// сохранение
	private:
		void button4_Click(Object^ sender, EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(textBox5->Text))
			{
				MessageBox::Show(L"Нет результатов для сохранения!", L"Предупреждение");
				return;
			}

			SaveFileDialog^ sfd = gcnew SaveFileDialog();
			sfd->Filter = L"Текстовые файлы (*.txt)|*.txt";
			sfd->Title = L"Сохранить результат";
			sfd->FileName = L"результат_" + DateTime::Now.ToString(L"yyyyMMdd_HHmmss") + L".txt";

			if (sfd->ShowDialog() == Windows::Forms::DialogResult::OK)
			{
				File::WriteAllText(sfd->FileName, textBox5->Text, Encoding::UTF8);
				MessageBox::Show(L"Результат сохранен!", L"Сохранение");
			}
		}

		// загрузка
	private:
		void button5_Click(Object^ sender, EventArgs^ e)
		{
			OpenFileDialog^ ofd = gcnew OpenFileDialog();
			ofd->Filter = L"Текстовые файлы (*.txt)|*.txt";
			ofd->Title = L"Загрузить строку из файла";

			if (ofd->ShowDialog() == Windows::Forms::DialogResult::OK)
			{
				try
				{
					textBox4->Text = File::ReadAllText(ofd->FileName, Encoding::UTF8);
					textBox5->Clear();
					MessageBox::Show(L"Файл загружен!", L"Успех");
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(L"Ошибка: " + ex->Message, L"Ошибка");
				}
			}
		}

	
	private:
		void button6_Click(Object^ sender, EventArgs^ e)
		{
			System::Windows::Forms::DialogResult result = MessageBox::Show(L"Вы уверены, что хотите закрыть приложение?", L"Выход",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question);
			if (result == System::Windows::Forms::DialogResult::Yes)
			{
				this->Close();
			}
		}
	};
}