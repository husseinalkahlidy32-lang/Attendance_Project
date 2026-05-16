#include <iostream>
#include <string>
#include <vector>

using namespace std;

// كلاس لتمثيل المادة الدراسية ونظام الغيابات
class Subject {
public:
    string name;          // اسم المادة
    int consecutiveAbsences; // عدد الغيابات المتتالية

    Subject(string subjectName) {
        name = subjectName;
        consecutiveAbsences = 0;
    }

    // دالة لتسجيل الحضور
    void markPresent() {
        consecutiveAbsences = 0; 
        cout << "[OK] -> Attendance recorded for: " << name << endl;
    }

    // دالة لتسجيل الغياب وفحص الإنذارات
    void markAbsent() {
        consecutiveAbsences++; 
        cout << "[ABSENT] -> Absence recorded for: " << name << endl;
        
        // استخدام رسائل واضحة ومباشرة لتجنب مشاكل ترميز الحروف
        if (consecutiveAbsences == 1) {
            cout << "   --> WARNING (1): First absence. Stay cautious." << endl;
        } 
        else if (consecutiveAbsences == 2) {
            cout << "   --> ALERT (2): Second consecutive absence! Danger of suspension." << endl;
        } 
        else if (consecutiveAbsences >= 3) {
            cout << "   --> [SUSPENSION RISK] (3+): Academic dismissal warning generated!" << endl;
        }
        cout << "--------------------------------------------------------" << endl;
    }
};

int main() {
    // تجربة البرنامج لمادة هياكل البيانات
    Subject sub("Data Structures");

    cout << "=== SMART ATTENDANCE & WARNING SYSTEM ===" << endl;
    cout << "--------------------------------------------------------" << endl;
    
    sub.markPresent(); // حضور
    cout << "--------------------------------------------------------" << endl;
    
    sub.markAbsent();  // الغياب الأول -> تنبيه
    sub.markAbsent();  // الغياب الثاني -> إنذار خطر
    sub.markAbsent();  // الغياب الثالث -> نظام الفصل

    return 0;
}