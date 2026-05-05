#include<cmath>
#include"complex.h"
Complex Complex::operator+(const Complex& other) const {
    return Complex(real+other.real,imag+other.imag);
}
Complex Complex::operator-(const Complex& other) const {
    return Complex(real-other.real,imag-other.imag);
}
Complex Complex::operator*(const Complex& other) const {
    return Complex(
        real*other.real-imag*other.imag,
        real*other.imag+imag*other.real);
}
Complex Complex::operator/(const Complex& other) const{
    double demon=other.real*other.real+other.imag*other.imag;
    if(demon<1e-15)
{
    return Complex(0,0);
}
return Complex{
    (real*other.real+imag*other.imag)/demon,
    (imag*other.real-real*other.imag)/demon
};
}
QString Complex::toCartesianString() const{
     if (std::abs(imag) < 1e-9)
      return QString::number(real);
     if (std::abs (real) < 1e-9)
       return QString::number(imag)+"i";
     if(imag>0)
       return QString("%1 + %2i").arg(real).arg(imag);
       return QString("%1 - %2i").arg(real).arg(std::abs(imag));
}

QString Complex::toPolarString() const{
    if (std::abs(real) < 1e-9 && std::abs(imag)<1e-9)
    return "0";
    double amp=std::hypot(real,imag);
    double theta=std::atan2(imag,real)*180.0/M_PI;
    return QString("%1 ∠ %2°").arg(amp).arg(theta);
}
Complex Complex::fromString(QString s){
    s.remove('(').remove(')').remove(' ');
if(s.contains("∠")){
    QStringList parts=s.split("∠");
    double r=parts[0].toDouble();
    double theta=parts[1].toDouble()*M_PI/180.0;
    return{r*cos(theta),r*sin(theta)};
}
if(s.contains('i')){
    s.remove('i');
    int signPos = qMax(s.lastIndexOf('+'), s.lastIndexOf('-'));
    if(signPos<=0)
    return{0,s.toDouble()};
    double re=s.left(signPos).toDouble();
    double im=s.mid(signPos).toDouble();
    return{re,im};
}
   return{s.toDouble(),0};
}