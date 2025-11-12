#pragma once
#include <cmath>;

namespace ²ÏÇëð3 
{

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
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataVisualization::Charting::Chart^ chart1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ X;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ y;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ textBox3;


	private: System::Windows::Forms::MenuStrip^ MainMenu;






	private: System::Windows::Forms::ToolStripMenuItem^ î÷èñòèòèToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âèõ³äToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ î÷èñòèòèToolStripMenuItem1;
	private: System::Windows::Forms::ToolStripMenuItem^ ðîçðàõóâàòèToolStripMenuItem;
	private: System::Windows::Forms::ContextMenuStrip^ contextMenuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ ïðîÏðîãðàìóToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ âñòàâèòèToolStripMenuItem;
	private: System::Windows::Forms::ToolStrip^ toolStrip1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton2;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton3;

























	private: System::ComponentModel::IContainer^ components;




	protected:

	private:



#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::Windows::Forms::DataVisualization::Charting::ChartArea^ chartArea2 = (gcnew System::Windows::Forms::DataVisualization::Charting::ChartArea());
			System::Windows::Forms::DataVisualization::Charting::Legend^ legend2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Legend());
			System::Windows::Forms::DataVisualization::Charting::Series^ series2 = (gcnew System::Windows::Forms::DataVisualization::Charting::Series());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->X = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->y = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->chart1 = (gcnew System::Windows::Forms::DataVisualization::Charting::Chart());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->contextMenuStrip1 = (gcnew System::Windows::Forms::ContextMenuStrip(this->components));
			this->ïðîÏðîãðàìóToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âñòàâèòèToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->MainMenu = (gcnew System::Windows::Forms::MenuStrip());
			this->î÷èñòèòèToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->âèõ³äToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->î÷èñòèòèToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->ðîçðàõóâàòèToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton2 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton3 = (gcnew System::Windows::Forms::ToolStripButton());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->contextMenuStrip1->SuspendLayout();
			this->MainMenu->SuspendLayout();
			this->toolStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(22, 77);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(84, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Çíà÷åííÿ 1:";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(22, 108);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(84, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Çíà÷åííÿ 2:";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(450, 84);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(140, 40);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Îá÷èñëèòè";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) { this->X, this->y });
			this->dataGridView1->Location = System::Drawing::Point(12, 133);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 40;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->Size = System::Drawing::Size(351, 385);
			this->dataGridView1->TabIndex = 3;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &MyForm::dataGridView1_CellContentClick);
			// 
			// X
			// 
			this->X->HeaderText = L"x";
			this->X->MinimumWidth = 6;
			this->X->Name = L"X";
			this->X->Width = 125;
			// 
			// y
			// 
			this->y->HeaderText = L"y";
			this->y->MinimumWidth = 6;
			this->y->Name = L"y";
			this->y->Width = 125;
			// 
			// chart1
			// 
			chartArea2->Name = L"ChartArea1";
			this->chart1->ChartAreas->Add(chartArea2);
			legend2->Name = L"Legend1";
			this->chart1->Legends->Add(legend2);
			this->chart1->Location = System::Drawing::Point(384, 133);
			this->chart1->Name = L"chart1";
			series2->ChartArea = L"ChartArea1";
			series2->Legend = L"Legend1";
			series2->Name = L"Çíà÷åííÿ ôóíêö³¿";
			this->chart1->Series->Add(series2);
			this->chart1->Size = System::Drawing::Size(581, 406);
			this->chart1->TabIndex = 4;
			this->chart1->Text = L"chart1";
			this->chart1->Click += gcnew System::EventHandler(this, &MyForm::chart1_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(718, 71);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(247, 59);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 5;
			this->pictureBox1->TabStop = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(653, 96);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(59, 16);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Ôóíêö³ÿ";
			this->label3->Click += gcnew System::EventHandler(this, &MyForm::label3_Click);
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(112, 71);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 22);
			this->textBox1->TabIndex = 7;
			this->textBox1->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox1_TextChanged);
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(112, 105);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 22);
			this->textBox2->TabIndex = 8;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox2_TextChanged);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(233, 108);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(41, 16);
			this->label4->TabIndex = 9;
			this->label4->Text = L"Êðîê:";
			// 
			// textBox3
			// 
			this->textBox3->ContextMenuStrip = this->contextMenuStrip1;
			this->textBox3->Location = System::Drawing::Point(280, 102);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 22);
			this->textBox3->TabIndex = 10;
			this->textBox3->TextChanged += gcnew System::EventHandler(this, &MyForm::textBox3_TextChanged);
			// 
			// contextMenuStrip1
			// 
			this->contextMenuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->contextMenuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->ïðîÏðîãðàìóToolStripMenuItem,
					this->âñòàâèòèToolStripMenuItem
			});
			this->contextMenuStrip1->Name = L"contextMenuStrip1";
			this->contextMenuStrip1->Size = System::Drawing::Size(204, 52);
			// 
			// ïðîÏðîãðàìóToolStripMenuItem
			// 
			this->ïðîÏðîãðàìóToolStripMenuItem->Name = L"ïðîÏðîãðàìóToolStripMenuItem";
			this->ïðîÏðîãðàìóToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::C));
			this->ïðîÏðîãðàìóToolStripMenuItem->Size = System::Drawing::Size(203, 24);
			this->ïðîÏðîãðàìóToolStripMenuItem->Text = L"Êîï³þâàòè";
			this->ïðîÏðîãðàìóToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::êîï³þâàòèToolStripMenuItem_Click);
			// 
			// âñòàâèòèToolStripMenuItem
			// 
			this->âñòàâèòèToolStripMenuItem->Name = L"âñòàâèòèToolStripMenuItem";
			this->âñòàâèòèToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::V));
			this->âñòàâèòèToolStripMenuItem->Size = System::Drawing::Size(203, 24);
			this->âñòàâèòèToolStripMenuItem->Text = L"Âñòàâèòè";
			this->âñòàâèòèToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::âñòàâèòèToolStripMenuItem_Click);
			// 
			// MainMenu
			// 
			this->MainMenu->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->MainMenu->ImageScalingSize = System::Drawing::Size(20, 20);
			this->MainMenu->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->î÷èñòèòèToolStripMenuItem });
			this->MainMenu->Location = System::Drawing::Point(0, 0);
			this->MainMenu->Name = L"MainMenu";
			this->MainMenu->Size = System::Drawing::Size(977, 28);
			this->MainMenu->TabIndex = 14;
			this->MainMenu->Text = L"menuStrip1";
			this->MainMenu->ItemClicked += gcnew System::Windows::Forms::ToolStripItemClickedEventHandler(this, &MyForm::MainMenu_ItemClicked);
			// 
			// î÷èñòèòèToolStripMenuItem
			// 
			this->î÷èñòèòèToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->âèõ³äToolStripMenuItem,
					this->î÷èñòèòèToolStripMenuItem1, this->ðîçðàõóâàòèToolStripMenuItem
			});
			this->î÷èñòèòèToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"î÷èñòèòèToolStripMenuItem.Image")));
			this->î÷èñòèòèToolStripMenuItem->Name = L"î÷èñòèòèToolStripMenuItem";
			this->î÷èñòèòèToolStripMenuItem->Size = System::Drawing::Size(85, 24);
			this->î÷èñòèòèToolStripMenuItem->Text = L"Ìåíþ";
			this->î÷èñòèòèToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::î÷èñòèòèToolStripMenuItem_Click);
			// 
			// âèõ³äToolStripMenuItem
			// 
			this->âèõ³äToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"âèõ³äToolStripMenuItem.Image")));
			this->âèõ³äToolStripMenuItem->Name = L"âèõ³äToolStripMenuItem";
			this->âèõ³äToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::Q));
			this->âèõ³äToolStripMenuItem->Size = System::Drawing::Size(228, 26);
			this->âèõ³äToolStripMenuItem->Text = L"Âèõ³ä";
			this->âèõ³äToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::âèõ³äToolStripMenuItem_Click);
			// 
			// î÷èñòèòèToolStripMenuItem1
			// 
			this->î÷èñòèòèToolStripMenuItem1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"î÷èñòèòèToolStripMenuItem1.Image")));
			this->î÷èñòèòèToolStripMenuItem1->Name = L"î÷èñòèòèToolStripMenuItem1";
			this->î÷èñòèòèToolStripMenuItem1->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Alt | System::Windows::Forms::Keys::A));
			this->î÷èñòèòèToolStripMenuItem1->Size = System::Drawing::Size(228, 26);
			this->î÷èñòèòèToolStripMenuItem1->Text = L"Î÷èñòèòè";
			this->î÷èñòèòèToolStripMenuItem1->Click += gcnew System::EventHandler(this, &MyForm::î÷èñòèòèToolStripMenuItem1_Click);
			// 
			// ðîçðàõóâàòèToolStripMenuItem
			// 
			this->ðîçðàõóâàòèToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"ðîçðàõóâàòèToolStripMenuItem.Image")));
			this->ðîçðàõóâàòèToolStripMenuItem->Name = L"ðîçðàõóâàòèToolStripMenuItem";
			this->ðîçðàõóâàòèToolStripMenuItem->ShortcutKeys = static_cast<System::Windows::Forms::Keys>((System::Windows::Forms::Keys::Control | System::Windows::Forms::Keys::E));
			this->ðîçðàõóâàòèToolStripMenuItem->Size = System::Drawing::Size(228, 26);
			this->ðîçðàõóâàòèToolStripMenuItem->Text = L"Ðîçðàõóâàòè";
			this->ðîçðàõóâàòèToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::ðîçðàõóâàòèToolStripMenuItem_Click);
			// 
			// toolStrip1
			// 
			this->toolStrip1->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->toolStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->toolStripButton1,
					this->toolStripButton2, this->toolStripButton3
			});
			this->toolStrip1->Location = System::Drawing::Point(0, 28);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(977, 27);
			this->toolStrip1->TabIndex = 15;
			this->toolStrip1->Text = L"toolStrip1";
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
			this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton1->Name = L"toolStripButton1";
			this->toolStripButton1->Size = System::Drawing::Size(29, 24);
			this->toolStripButton1->Text = L"toolStripButton1";
			this->toolStripButton1->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton1_Click);
			// 
			// toolStripButton2
			// 
			this->toolStripButton2->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton2.Image")));
			this->toolStripButton2->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton2->Name = L"toolStripButton2";
			this->toolStripButton2->Size = System::Drawing::Size(29, 24);
			this->toolStripButton2->Text = L"toolStripButton2";
			this->toolStripButton2->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton2_Click);
			// 
			// toolStripButton3
			// 
			this->toolStripButton3->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton3.Image")));
			this->toolStripButton3->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton3->Name = L"toolStripButton3";
			this->toolStripButton3->Size = System::Drawing::Size(29, 24);
			this->toolStripButton3->Text = L"toolStripButton3";
			this->toolStripButton3->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton3_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(977, 571);
			this->Controls->Add(this->toolStrip1);
			this->Controls->Add(this->MainMenu);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->textBox2);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->chart1);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->Name = L"MyForm";
			this->Text = L"²ÏÇ-24-1 Áåçêðîâíîãî Äìèòðà";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->chart1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->contextMenuStrip1->ResumeLayout(false);
			this->MainMenu->ResumeLayout(false);
			this->MainMenu->PerformLayout();
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		try 
		{
			double Xn = 2;     
			double Xk = 6.3;   
			double dx = Convert::ToDouble(textBox3->Text);
			double Q = Convert::ToDouble(textBox1->Text); 
			double z = Convert::ToDouble(textBox2->Text); 

			dataGridView1->Rows->Clear();
			chart1->Series[0]->Points->Clear();

			for (double x = Xn; x <= Xk; x += dx)
			{
				double y;

				if (x > Q) {
					y = cos(x) / (4 + Math::Sqrt(Math::Abs(x)));
				}
				else {
					y = 2 * Math::Atan(x + z);
				}

				dataGridView1->Rows->Add(x.ToString("F2"), y.ToString("F4"));

				chart1->Series[0]->Points->AddXY(x, y);
			}
		}
		catch (FormatException^) 
		{
			MessageBox::Show("Ïîìèëêà: ââåä³òü ÷èñëîâ³ äàí³ ó ïîëÿ!");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Âèíèêëà ïîìèëêà: " + ex->Message);
		}
	}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void chart1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
}
private: System::Void textBox3_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void âèõ³äToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{
	Application::Exit();
}
private: System::Void î÷èñòèòèToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e)
{
	textBox1->Clear();
	textBox2->Clear();
	textBox3->Clear();
}
private: System::Void ðîçðàõóâàòèToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) 
{
	try
	{
		double Xn = 2;
		double Xk = 6.3;
		double dx = Convert::ToDouble(textBox3->Text);
		double Q = Convert::ToDouble(textBox1->Text);
		double z = Convert::ToDouble(textBox2->Text);

		dataGridView1->Rows->Clear();
		chart1->Series[0]->Points->Clear();

		for (double x = Xn; x <= Xk; x += dx)
		{
			double y;

			if (x > Q) {
				y = cos(x) / (4 + Math::Sqrt(Math::Abs(x)));
			}
			else {
				y = 2 * Math::Atan(x + z);
			}

			dataGridView1->Rows->Add(x.ToString("F2"), y.ToString("F4"));

			chart1->Series[0]->Points->AddXY(x, y);
		}
	}
	catch (FormatException^)
	{
		MessageBox::Show("Ïîìèëêà: ââåä³òü ÷èñëîâ³ äàí³ ó ïîëÿ!");
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Âèíèêëà ïîìèëêà: " + ex->Message);
	}
}
private: System::Void î÷èñòèòèToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void MainMenu_ItemClicked(System::Object^ sender, System::Windows::Forms::ToolStripItemClickedEventArgs^ e) {
}
private: System::Void êîï³þâàòèToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (textBox3->SelectedText != "") {
		Clipboard::SetText(textBox3->SelectedText); 
	}
}
private: System::Void âñòàâèòèToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (Clipboard::ContainsText()) {
		int pos = textBox3->SelectionStart; 
		textBox3->Text = textBox3->Text->Insert(pos, Clipboard::GetText()); 
		textBox3->SelectionStart = pos + Clipboard::GetText()->Length; 
	}
}
private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) 
{
	try
	{
		double Xn = 2;
		double Xk = 6.3;
		double dx = Convert::ToDouble(textBox3->Text);
		double Q = Convert::ToDouble(textBox1->Text);
		double z = Convert::ToDouble(textBox2->Text);

		dataGridView1->Rows->Clear();
		chart1->Series[0]->Points->Clear();

		for (double x = Xn; x <= Xk; x += dx)
		{
			double y;

			if (x > Q) {
				y = cos(x) / (4 + Math::Sqrt(Math::Abs(x)));
			}
			else {
				y = 2 * Math::Atan(x + z);
			}

			dataGridView1->Rows->Add(x.ToString("F2"), y.ToString("F4"));

			chart1->Series[0]->Points->AddXY(x, y);
		}
	}
	catch (FormatException^)
	{
		MessageBox::Show("Ïîìèëêà: ââåä³òü ÷èñëîâ³ äàí³ ó ïîëÿ!");
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Âèíèêëà ïîìèëêà: " + ex->Message);
	}
}
private: System::Void toolStripButton2_Click(System::Object^ sender, System::EventArgs^ e) {
	textBox1->Clear();
	textBox2->Clear();
	textBox3->Clear();
}
private: System::Void toolStripButton3_Click(System::Object^ sender, System::EventArgs^ e) 
{
	Application::Exit();
}
};
}