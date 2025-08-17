int main(int argc, char** argv)
{
    if (argc <= 1)
    {
        cout << "Error: Not enough arguments." << endl;
        cout << "Usage: CABAL build <source file(s)> <output executable>" << endl;
        return 1;
    }
    return 0;
}
