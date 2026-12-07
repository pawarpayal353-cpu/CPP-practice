/**PROTECTED ACCESS MODIFIER 
 * CAN BE INHERITED
 * CAN BE PRIVATE TOO
 * CANT BE PUBLIC
 * privatevariable that can be inherited
 */
 
/**FOR A PROTECTED MEMBER
 *                      public derivation       private drivation       protected derivation
 *  private member      not inherited           not inherited           not inherited
 *  protected member    protected               private                 protected
 *  public member       public                  private                 protected
 */

 #include <iostream>
 using namespace std;

 class parent{
    protected:
        int a;
    private:
        int b;

 };
 class child:protected parent{


 };
 int main(){
    parent p;
    child c;
   // cout<<p.a;  will not work ... since a is protected in both class
   //cout<<p.b;   will not work ... since b is protected in both class
    return 0;
 }