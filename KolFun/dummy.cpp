#include "dummy.h"

void loadDummyData(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR, BST &T) {
    /* I.S. LK, LB, LR, dan T terdefinisi dalam keadaan kosong
       F.S. Mengisi data dummy awal (6 Kreator, 6 Brand, 11 Relasi, 6 Kampanye BST) */
    
    // 1. Data Parent: Kreator (6 data >= minimal 5)
    insertLastKreator(LK, allocateKreator({"KR01", "Alya Putri", "TikTok", 850000}));
    insertLastKreator(LK, allocateKreator({"KR02", "Bima Sakti", "YouTube", 1200000}));
    insertLastKreator(LK, allocateKreator({"KR03", "Citra Kirana", "Instagram", 450000}));
    insertLastKreator(LK, allocateKreator({"KR04", "Dimas Anggara", "TikTok", 620000}));
    insertLastKreator(LK, allocateKreator({"KR05", "Eka Wijaya", "YouTube", 980000}));
    insertLastKreator(LK, allocateKreator({"KR06", "Fani Rahma", "Instagram", 310000}));

    // 2. Data Child: Brand (6 data >= minimal 5)
    insertLastBrand(LB, allocateBrand({"BR01", "GlowSkin ID", "Skincare"}));
    insertLastBrand(LB, allocateBrand({"BR02", "TechNova", "Gadget"}));
    insertLastBrand(LB, allocateBrand({"BR03", "Kopi Senja", "F&B"}));
    insertLastBrand(LB, allocateBrand({"BR04", "UrbanWear", "Fashion"}));
    insertLastBrand(LB, allocateBrand({"BR05", "FitLife", "Kesehatan"}));
    insertLastBrand(LB, allocateBrand({"BR06", "GameZone", "Gaming"}));

    // 3. Data Relasi: Kerja Sama (11 data >= minimal 10)
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR01"), findBrand(LB, "BR01"), {"01-01-2026", "30-03-2026", "Exclusive Ambassador"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR01"), findBrand(LB, "BR04"), {"10-02-2026", "10-04-2026", "Paid Review"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR02"), findBrand(LB, "BR02"), {"05-01-2026", "05-06-2026", "Tech Unboxing"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR02"), findBrand(LB, "BR06"), {"15-02-2026", "15-05-2026", "Live Stream Sponsor"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR03"), findBrand(LB, "BR01"), {"01-03-2026", "30-05-2026", "Instagram Reels"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR03"), findBrand(LB, "BR03"), {"12-03-2026", "12-04-2026", "Store Visit"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR04"), findBrand(LB, "BR03"), {"20-01-2026", "20-03-2026", "TikTok Challenge"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR04"), findBrand(LB, "BR05"), {"01-04-2026", "30-06-2026", "Product Placement"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR05"), findBrand(LB, "BR02"), {"10-03-2026", "10-07-2026", "Dedicated Video"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR05"), findBrand(LB, "BR06"), {"18-03-2026", "18-06-2026", "Tournament Host"}));
    insertLastKerjaSama(LR, allocateKerjaSama(findKreator(LK, "KR06"), findBrand(LB, "BR04"), {"05-04-2026", "05-05-2026", "Lookbook Photoshoot"}));

    // 4. Data BST: Kampanye Endorsement (6 data dengan ID acak unik)
    catatKampanyeEndorsement(T, LK, LB, LR, "KR01", "BR01", "Ramadhan Glow Up", 15000000, 250000, 22500);
    catatKampanyeEndorsement(T, LK, LB, LR, "KR02", "BR02", "Review Laptop Ultra X", 25000000, 400000, 32000);
    catatKampanyeEndorsement(T, LK, LB, LR, "KR03", "BR01", "Serum Pagi Cerah", 12000000, 150000, 18000);
    catatKampanyeEndorsement(T, LK, LB, LR, "KR04", "BR03", "Ngopi Bareng Senja", 8000000, 300000, 15000);
    catatKampanyeEndorsement(T, LK, LB, LR, "KR05", "BR06", "Turnamen Merdeka", 30000000, 500000, 45000);
    catatKampanyeEndorsement(T, LK, LB, LR, "KR01", "BR04", "OOTD Lebaran 2026", 18000000, 200000, 26000);
}