from fpdf import FPDF

class PDF(FPDF):
    def header(self):
        # Decorative line
        self.set_draw_color(34, 139, 34) # Forest Green
        self.set_line_width(1)
        self.line(10, 10, 200, 10)
        
        # Bismillah (Using Transliteration for compatibility)
        self.set_font('Arial', 'I', 12)
        self.set_text_color(34, 139, 34)
        self.cell(0, 10, 'Bismillah hir-Rahman nir-Rahim', 0, 1, 'C')
        
        # Hotel Name
        self.set_font('Arial', 'B', 24)
        self.set_text_color(0, 0, 0)
        self.cell(0, 15, 'CAFE RAZA HOTEL', 0, 1, 'C')
        self.ln(5)

    def section_title(self, label):
        self.set_font('Arial', 'B', 14)
        self.set_fill_color(34, 139, 34) # Green Background
        self.set_text_color(255, 255, 255) # White Text
        self.cell(0, 8, f'  {label}', 0, 1, 'L', 1)
        self.ln(2)

    def menu_item(self, name, price):
        self.set_font('Arial', '', 11)
        self.set_text_color(0, 0, 0)
        self.cell(140, 6, name, 0, 0)
        self.cell(0, 6, price, 0, 1, 'R')

    def spacer(self):
        self.ln(3)

pdf = PDF()
pdf.add_page()

# --- BREAKFAST ---
pdf.section_title('BREAKFAST (Half / Full)')
pdf.menu_item('Chana', '20 / 40')
pdf.menu_item('Halwa', '20 / 40')
pdf.menu_item('Bhaji', '20 / 40')
pdf.menu_item('Omelette', '20 / 40')
pdf.spacer()

# --- VEG ---
pdf.section_title('VEG SPECIALS (Half / Full)')
pdf.menu_item('Mix Bhaji', '50 / 100')
pdf.menu_item('Chana Masala', '50 / 100')
pdf.menu_item('Masoor', '50 / 100')
pdf.menu_item('Aloo Palak', '50 / 100')
pdf.menu_item('Paneer Masala', '90 / 180')
pdf.menu_item('Matar Paneer', '100 / 200')
pdf.menu_item('Butter Paneer', '110 / 200')
pdf.menu_item('Dal Fry', '50 / 100')
pdf.menu_item('Dal Tadka', '60 / 120')
pdf.spacer()

# --- ANDA ---
pdf.section_title('ANDA / EGG (Half / Full)')
pdf.menu_item('Anda Masala', '50 / 100')
pdf.menu_item('Anda Ghotala', '50 / 100')
pdf.menu_item('Keema Ghotala', '120 / 200')
pdf.menu_item('Anda Bhurji / Omelette', '40')
pdf.spacer()

# --- CHICKEN ---
pdf.section_title('CHICKEN (Half / Full)')
pdf.menu_item('Chicken Masala', '80 / 160')
pdf.menu_item('Chicken Korma', '80 / 160')
pdf.menu_item('Chicken Dal Gosh', '80 / 160')
pdf.menu_item('Chicken Keema Fry', '60 / 120')
pdf.menu_item('Chicken Handi (Full)', '180')
pdf.menu_item('Butter Chicken (Full)', '180')
pdf.menu_item('Chicken Kolhapuri (Full)', '180')
pdf.spacer()

# --- ROTI & RICE ---
pdf.section_title('ROTI & RICE')
pdf.menu_item('Tandoori Roti', '5')
pdf.menu_item('Butter Roti', '10')
pdf.menu_item('Jeera Rice', '30 / 60')
pdf.menu_item('Dum Biryani', '70 / 100')
pdf.spacer()

# --- CHINESE ---
pdf.section_title('CHINESE')
pdf.menu_item('Chicken Lollipop Oil Fry', '80 / 160')
pdf.menu_item('Chicken Chilli Dry/Gravy', '100 / 200')
pdf.menu_item('Chicken Fried Rice', '60 / 120')
pdf.menu_item('Chicken Schezwan Rice', '70 / 140')
pdf.menu_item('Chicken Triple Rice', '100 / 200')
pdf.menu_item('Manchow Soup', '50 / 80')

pdf.output('Cafe_Raza_Menu.pdf')
print("PDF created successfully!")