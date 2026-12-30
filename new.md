#include <windows.h>
 int main()
  { 
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
  }
 * terminal sẽ in ra tiếng việt UTF-8
 
 std::getline(std::cin >> std::ws, name); 
 * getline: không bị space khi nhập inupt*

 using weather = std::string;
 * using: đặt tên cho weather với định dạng string*

 switch(grade){
        case 'A':
           std::cout << "Great job!";
           break;
        default:
            std::cout << "Please try again";
            break;
  }
 * switch(): tạo những truường hợp cho đối tượng grade, default là khi không nhận trường hợp nào phía trên.*

 bool ____ = true/false; 
 * bool là hàm cho rằng ___ true hay false*

 condition ? expression 1: expression2;
 * Nếu điều_kiện trả về giá trị đúng (true), chương trình thực hiện biểu_thức_1. Ngược lại, nếu sai (false), chương trình thực hiện biểu_thức_2.*

 biếnA % biếnB;
 * biến A chia biến B và % nhằm để chỉ số phần dư của SỐ NGUYÊN*. 
   => Nhận xét: phần dư của n đi từ 0 -> n-1

 if(){}
    else if(){}
    else if(){}
    else{}
* Chương trình kiểm tra if đầu tiên.
 Nếu đúng → thực hiện khối lệnh của if và bỏ qua toàn bộ phần còn lại.
 Nếu sai → kiểm tra else if tiếp theo.
 Khi gặp một điều kiện đúng → thực hiện khối lệnh tương ứng rồi dừng chuỗi kiểm tra.
 Nếu tất cả điều kiện đều sai → thực hiện else (nếu có).

 - Logical operation
 * && = check if two conditions are true
 * || = check if at least 1 in n (n is the total of condition declared) conditions is true
 * ! = if it's true, it becomes false and vice versa

 - Useful STRING method:
 * __.append(***) là sau khi user nhập vào string thì output sẽ là __***
 * __.length() là số ký tự (tính cả space) của string __
 * __.empty() là chỉ khi trong string user không nhập gì hết
 * __.insert(1, "***") là ở output sẽ hiển thị *** trước ký tự thứ 1 của string ___
 * __.at(1) là ở output sẽ hiển thị ký tự thứ 1 của string __ (bắt đầu tính từ ký tự 0)
 *  __.clear() là khi nhập vào string __, output sẽ tự xóa những gì vừa nhập
 *  __.erase( 0, 3 ) là khi nhập vào string __, output sẽ tự xóa từ ký từ thứ 0 đến ký tự thứ 3

 * while(condition){}
  là kiểm tra condition và thực hiện cho đến khi nào nó false thì sẽ dừng lại
 * do{ }while(condition);
  là thực hiện do trước, sau đó check condition nếu true thì lặp lại do
 * for (khởi_tạo; điều_kiện; cập_nhật){ }
  là đặt một giá trị khởi_tạo, sau đó set điều kiện cho khởi_tạo; và phép toán cho cập nhật.
vd:  for( int i = 5; i >= 0; i = i - 1){
        std::cout << i << '\n';
    }

    std::cout << "Happy new year" << '\n';
 nghĩa là đếm 5 4 3 2 1 0 rồi đến "Happy new year"
 * break;
  là break out of the loop nghĩa là dừng lại tại giá trị đó
 * continue;
  là skip qua giá trị đó và tiếp tục

 * srand(time(NULL));
   int num = rand();
 là random một số mà không lặp lại

   void happybirthday(std::string name, int age);
    void happybirthday(std::string name, int age){   
    std::cout << "happy birthday to " << name << '\n';
    std::cout << "Your age is " << age << '\n';
  }
  * void là hàm không nhận về giá trị (riêng biệt với int main())r

  <iomanip>
  std::cout << std::fixed << std::setprecision(2) << (biến);
  * quy định số lượng số sau dấu phẩy

   #define __ (giá trị);
  * đặt tên cho __ và mỗi lần khai báo __ thì đến ra (giá trị)

     ___ (name)[n];
    (name)[0] = ;
    (name)[1] = ;
    (name)[2] = ;
    (name)[n] = ;
  * array name với data type ___

  for(kiểu dữ liệu ___ : tên mảng){
    std::cout << ___;
  }
  * nó sẽ hiển thị ___ lấy từ 'tên mảng '

  fill(begin, end, value)
  * nó sẽ fill cái array đó với value bắt đầu từ begin và kết thúc tại end

  int __ = sizeof()
  * dung lượng (bytes) của __

  __ = toupper(guess);
  * làm cho __ tự động in hoa

  std::cout << &__;
  * in ra địa chỉ bộ nhớ của __ dưới dạng hexdicimal

  void print(const std::string name, const int age){
    std::cout << name << '\n';
    std::cout << age << '\n';
}
  * const ở đây giúp ta k thay đổi được giá trị của name và age ở void (chỉ sao chép trực tiếp)

  * cách chuyển đổi hàm string khi viết chữ số có số 0 ở đầu:
  vd: hàm cardnumber là hàm string thì ta chuyển đổi như sau:
  int digit = cardNumber[i] - '0';

   dấu &x
  * khai báo address của x trên máy

   dấu *x
  * biến x thành con trỏ
  
  * Recursion (đệ quy) là kỹ thuật một hàm tự gọi lại chính nó để giải quyết bài toán nhỏ hơn.
  Đệ quy hoạt động qua 3 bước:
  1. Gọi xuống: Hàm tự gọi lại với dữ liệu nhỏ hơn.
  2. Điều kiện dừng (base case): Khi đạt điều kiện nhất định, hàm ngừng gọi chính nó và trả về kết quả.
  3. Quay ngược lên: Các lần gọi hàm đang chờ lần lượt nhận kết quả, hoàn thành phép tính và trả kết quả về.

    template <typename T, typename U>
  auto max(T x, U y){
      return (x > y) ? x : y;
  }
  * different data type in one function

  enum __{
    a = 1
    b = 2
    c = 3
  };
  * enum là một kiểu dữ liệu do người dùng tự định nghĩa, dùng để lưu trữ một tập hợp các int có tên rõ ràng.
    chỉ nhận input là giá trị int theo a, b, c

  cin.ignore()
  * bỏ một ký tự nhất định trong buffer
  * Dọn rác (cin.ignore()) NGAY SAU LỆNH cin >> CUỐI CÙNG trước khi chuyển sang getline()

  class B : public A{

  }
  * class B inherit from class A

  double proportion = static_cast<double>(sumWatched)
  * ép sumWatched thành kiểu double

  pair<int, string> p2 = {1, "C++"};
  * khi in ra là 1 - C++ 
    pair cho phép nhập 2 kiểu dữ liệu khác nhau

  vector<a> v(2, 100);
  * vector v với kiểu dữ liệu a được khởi tạo với 2 phần tử ban đầu là 100

  v.pushback();
  * thêm phần tử vào vector v

  * sort(vitri_dau, vitri_cuoi, ham_so_sanh)

  protected:
  * Giống với private, các thành viên protected không thể được truy cập từ bên ngoài.
  Giống với public, các thành viên protected của lớp cơ sở có thể được truy cập bởi các lớp bạn và các lớp dẫn xuất của nó.

  for(int x : v){
    cout << x << " ";
  }
  * Range base for loop:
  in mảng v ra với x có kiểu dữ liệu giống mảng v

  vector<int>::iterator u = v.begin()
  * in ra phần tử đầu tiên trong mảng v
  v.begin() = phần tử đầu tiên
  v.end() = ô trống sau phần tử cuối cùng
  v.rbegin() = phần tử cuối cùng
  v.rend() = ô trống trước phần tử đầu tiên

  v.insert(v.begin() + 2, 100);
  v.erase(v.begin() + 2)
  * chèn số 100 vào phần tử vị trí 2
  * xóa phần tử vị trí 2

  v.pop_back();
  * xóa phần tử cuối

  auto
  * data type tự xác định kiểu data type theo giá trị được gán

  set<int> se;
  * set có 2 đặc tính:
    + tự động sắp xếp lại các phần tử
    + không có bất kì giá trị trùng lặp

  multiset<int> se;
  * y chang set nhưng các phần tử được trùng lặp

  unordered_set<int> se;
  * y chang set nhưng không xếp theo thứ tự

  auto
  * tự xác định kiểu dữ liệu

  map<KieuDuLieuKey, KieuDuLieuValue> tenMap;
  * cấu trúc map:
    1. Các Key không được trùng nhau.
    2. Tự động sắp xếp các Key theo thứ tự tăng dần mặc định.
    3. Mỗi Key tương ứng với một Value.
  first  = Key
  second = Value

  unordered_map<int, int> mp;
  * y chang map nhưng không xếp theo thứ tự

  * Thao tác với hàm string:
  s.length() = s.size(): số ký tự trong chuỗi
  s.empty(): kiểm tra chuỗi rỗng
  dùng toán tử '+' để ghép 2 chuỗi với nhau
  s.find(" "): tìm ra vị trí đầu tiên của ký tự trong ngoặc
  s.insert(vị trí chèn chuỗi, "chuỗi chèn")
  s.erase(vị trí xóa, số ký tự xóa)

  * Thao tác với mảng 1 chiều:
  Khởi tạo: kiểu dữ liệu* ptr = tên mảng
  *(ptr + 1): truy cập vị trí thứ hai trong mảng