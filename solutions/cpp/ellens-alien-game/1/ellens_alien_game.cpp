namespace targets {
// TODO: Insert the code for the alien class here

class Alien{

private:
    int health = 3;


public:
    int x_coordinate, y_coordinate;
    Alien(int x, int y)
    {
        x_coordinate = x;
        y_coordinate = y;
    }

    int get_health();
    bool hit();
    bool is_alive();
    bool teleport(int x, int y);
    bool collision_detection(const Alien &A)const;


};
    int Alien::get_health()
    {
        return health;
    }
    bool Alien::hit()
    {
        if(health > 0)
        {
             health--;
             return true;
        }
        else
        {
            return false;
        }
    }
    
    bool Alien::is_alive()
    {
        if(health > 0)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

    bool Alien::teleport(int x, int y)
    {
        x_coordinate = x;
        y_coordinate = y;
        return true;
    }

    bool Alien::collision_detection(const Alien &A)const
    {
        if((this->x_coordinate == A.x_coordinate) ||(this->y_coordinate == A.y_coordinate))
            return true;
        else
            return false;
    }
}  // namespace targets
