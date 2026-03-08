#include <qpdf/Pl_ASCIIHexDecoder.hh>

#include <qpdf/Pl_StdioFile.hh>
#include <cstdlib>
#include <iostream>

int
main()
{
    Pl_StdioFile out("stdout", stdout);
    Pl_ASCIIHexDecoder decode("decode", &out);

    try {
        decode.finish();
        bool done = false;
        unsigned char buf[10000];
    } catch (std::exception& e) {
        std::cerr << e.what() << '\n';
        exit(2);
    }

    return 0;
}
