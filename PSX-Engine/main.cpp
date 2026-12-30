#include <iostream>
#include <vector>

struct Vec3 {
    float x, y, z;
};

// Pass by const reference (&) so we don't copy the whole vector
void printVertices(const std::vector<Vec3>& verts) {
    for (const Vec3& v : verts) {
        std::cout << "(" << v.x << ", " << v.y << ", " << v.z << ")\n";
    }
}

int main() {
    std::vector<Vec3> triangle = {
        { -0.5f, -0.5f, 0.0f },
        { 0.5f, -0.5f, 0.0f },
        { 0.0f,  0.5f, 0.0f }
    };

    std::cout << "C++ x64 Compiler Ready! Triangle vertices:\n";
    printVertices(triangle);
    return 0;
}