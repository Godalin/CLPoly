// NEW extraction driver, historical test bodies unchanged (test_factorize_zp.cc:196-234).
#include <clpoly/polynomial_factorize_zp.hh>
#include "clpoly_test.hh"
using namespace clpoly;
upolynomial_<Zp> make_upoly_zp(std::initializer_list<std::pair<int64_t, uint64_t>> terms, uint64_t p)
{
    upolynomial_<Zp> poly;
    for (auto& t : terms)
        if (t.second % p != 0)
            poly.push_back(std::make_pair(umonomial(t.first), Zp(t.second, p)));
    return poly;
}



int main() {
    CLPOLY_TEST("__ddf_Zp_all_linear");
    {
        uint64_t p = 7;
        auto f1 = make_upoly_zp({{1, 1}, {0, 1}}, p);
        auto f2 = make_upoly_zp({{1, 1}, {0, 2}}, p);
        auto f3 = make_upoly_zp({{1, 1}, {0, 3}}, p);
        auto f = f1 * f2 * f3;
        f.normalization();
        __upoly_make_monic(f);
        auto ddf = __ddf_Zp(f);
        CLPOLY_ASSERT_EQ((int)ddf.size(), 1);
        CLPOLY_ASSERT_EQ(ddf[0].second, (uint64_t)1);
        CLPOLY_ASSERT_EQ(get_deg(ddf[0].first), (int64_t)3);
    }

    CLPOLY_TEST("__ddf_Zp_irreducible_deg2");
    {
        uint64_t p = 5;
        auto f = make_upoly_zp({{2, 1}, {0, 2}}, p);
        auto ddf = __ddf_Zp(f);
        CLPOLY_ASSERT_EQ((int)ddf.size(), 1);
        CLPOLY_ASSERT_EQ(ddf[0].second, (uint64_t)2);
    }

    CLPOLY_TEST("__ddf_Zp_mixed_degrees");
    {
        uint64_t p = 5;
        auto f1 = make_upoly_zp({{1, 1}, {0, 1}}, p);
        auto f2 = make_upoly_zp({{2, 1}, {0, 2}}, p);
        auto f = f1 * f2;
        f.normalization();
        __upoly_make_monic(f);
        auto ddf = __ddf_Zp(f);
        CLPOLY_ASSERT_EQ((int)ddf.size(), 2);
        CLPOLY_ASSERT_EQ(ddf[0].second, (uint64_t)1);
        CLPOLY_ASSERT_EQ(ddf[1].second, (uint64_t)2);
        CLPOLY_ASSERT_EQ(get_deg(ddf[0].first), (int64_t)1);
        CLPOLY_ASSERT_EQ(get_deg(ddf[1].first), (int64_t)2);
    }

return clpoly_test::test_summary();
}
