# include <iostream>
# include <iomanip>
class Aluno{
    private:
        int matricula;
        double nota_p1;
        double nota_p2;
        double nota_p3;
        double nota_trabalhos;
        double media;
        char classific;

    public:
        // Constructor
        Aluno(int mat){
            matricula = mat;
        }
        void calcularMedia(){
            media = (nota_p1+(2*nota_p2)+(3*nota_p3)+nota_trabalhos)/7;
            if(media >= 9){
            classific = 'A';
            }else if(media >= 7.5){
            classific = 'B';
            }else if(media >= 6){
            classific = 'C';
            }else if(media >= 4){
            classific = 'D';
            }else{
            classific = 'E';
            }
        }

        // Getter
        int getMatricula(){
            return matricula;
        }
        double getMedia(){
            return media;
        }
        char getClassificacao(){
            return classific;
        }

        // Setter
        void setMatricula(int v){
            matricula = v;
        }
        void set_P1(double n){
            nota_p1 = n;
        }
        void set_P2(double n){
            nota_p2 = n;
        }
        void set_P3(double n){
            nota_p3 = n;
        }
        void set_Trab(double n){
            nota_trabalhos = n;
        }
};
int main(){
    Aluno *a1 = new Aluno(2453);
    a1 -> set_P1(10);
    a1 -> set_P2(1);
    a1 -> set_P3(5);
    a1 ->set_Trab(9.75);
    a1 -> calcularMedia();

    std::cout << "Média das notas: " << std::setprecision(5) << a1 -> getMedia() << "\nClassificação: " << a1 -> getClassificacao() << std::endl;

    return 0;
}