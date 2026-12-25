
// Data Structures Term Project [2026-2026 Fall]  --  Sample Code

// RayHits.txt     : Bakış Noktasından yollanan Işınların Cornel_Box sahnesindeki cisimlerle ile (x,y,z) kesişim noktaları
// PhotonHits.txt  : Cornel_Box sahnesinde ışık kaynağından saçılan fotonların sahnesindeki cisimlerle (x,y,z) kesişim noktaları

#include <cmath>
#include <cstdio>
#include <vector>

// Ray-Hit Merkezli Kurenin YARICAPININ KARESI
const double radius2 = 0.030;

struct Point_3D { double x, y, z; };

static bool load(const char* path, std::vector<Point_3D>& out)
{
    FILE* f = fopen(path, "r");
    if (!f) return false;

    Point_3D p;
    while (fscanf(f, "%lf %lf %lf", &p.x, &p.y, &p.z) == 3) out.push_back(p);
    fclose(f);

    return true;
}

// a ve b Noktaları Arasındaki UZAKLIGIN KARESI
static double dist2(const Point_3D& a, const Point_3D& b)
{
    double dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

static void print_Point_3D(int id, const Point_3D& p)
{
    printf("#%d(%.8g, %.8g, %.8g)", id, p.x, p.y, p.z);
}

int main()
{
    std::vector<Point_3D> photons, hits;
    if (!load("PhotonHits.txt", photons) || !load("RayHits.txt", hits))
    {
        printf("PhotonHits.txt ve RayHits.txt ayni klasorde olmali.\n");
        return 1;
    }

    const int H = (int)hits.size(), N = (int)photons.size();
    printf("  Foton sayisi: %d, Ray-Hit sayisi: %d\n\n", N, H);

    // ***** PROJE KODLARINI AŞAĞIDAKİ KOD BLOĞU İÇİNE YAZINIZ ***** //
    {
        // 1. KOD ALIŞTIRMASI (30P)
        // z koordinatı en küçük olan fotonu, etiketi ve koordinatlarıyla yazdıran kodu yazınız.




        // 2. KOD ALIŞTIRMASI (30P)
        // #1500 numaralı ışının küresi içinde kalan fotonları, ışına uzaklıklarıyla birlikte yazdıran kodu yazınız.




        // 3. KOD ALIŞTIRMASI (40P)
        // En çok sayıda ışının küresi içinde kalan fotonu ve bu ışınların sayısını yazdıran kodu yazınız.



    }
    // ***** PROJE KODLARINI YUKARIDAKİ KOD BLOĞU İÇİNE YAZINIZ ***** //

    //// ---------------------------------------------------------------
    //// Fotonlarin agirlik merkezi ve ona en yakin / en uzak foton
    //// ---------------------------------------------------------------
    //Point_3D c = { 0.0, 0.0, 0.0 };
    //for (int i = 0; i < N; i++)
    //{
    //    c.x += photons[i].x;
    //    c.y += photons[i].y;
    //    c.z += photons[i].z;
    //}
    //c.x /= N;  c.y /= N;  c.z /= N;

    //double near2 = 1e300, far2 = -1.0;
    //int nearId = 0, farId = 0;
    //for (int i = 0; i < N; i++)
    //{
    //    double d2 = dist2(c, photons[i]);
    //    if (d2 < near2) { near2 = d2; nearId = i; }
    //    if (d2 > far2)  { far2  = d2; farId  = i; }
    //}

    //printf("  158 fotonun agirlik merkezi: (%.8g, %.8g, %.8g)\n", c.x, c.y, c.z);
    //printf("  En yakin foton: ");
    //print_Point_3D(nearId + 1, photons[nearId]);
    //printf("  uzaklik: %.8g\n", std::sqrt(near2)); // sqrt(near2) yani gerçek uzaklık
    //printf("  En uzak foton : ");
    //print_Point_3D(farId + 1, photons[farId]);
    //printf("  uzaklik: %.8g\n", std::sqrt(far2));  // sqrt(far2) yani gerçek uzaklık

    return 0;
}
