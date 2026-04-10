
class Weapon ()
{
    private :

    std::string type;

    public :

    void weapon(std::string );
    const std::string& getType const()
    {
        setType();
        return(type);
    };

    void setType(std::strign setter)
    {
        type = setter;
    };
}