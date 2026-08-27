/* cblas/gsl_cblas_ilp64.h
 *
 * ILP64 shim for GSL's CBLAS interface (gsl_cblas.h).
 *
 * This builds on scipy_blas_defines.h (cblas/scipy_blas_defines.h), vendored
 * verbatim from SciPy, which is the single source of truth for LP64/ILP64
 * type and symbol-mangling conventions shared across the projects in this
 * workspace (see also cvxopt/src/C/scipy_blas_defines.h). Do not duplicate
 * its logic here -- everything ILP64-related that isn't GSL-specific (the
 * CBLAS_INT type, the CBLAS_FUNC() name mangler, the HAVE_BLAS_ILP64 /
 * BLAS_SYMBOL_SUFFIX build switches) belongs there.
 *
 * Build-time switches (passed by the build system, e.g. via CPPFLAGS):
 *   -DHAVE_BLAS_ILP64        turns the shim on: CBLAS_INT becomes int64_t
 *                             and every cblas_* symbol GSL calls is renamed
 *                             via CBLAS_FUNC().
 *   -DBLAS_SYMBOL_SUFFIX=_64  required alongside it for "new-style" oneMKL
 *                             ILP64 (mkl_cblas_64.h): renames e.g.
 *                             cblas_dgemm -> cblas_dgemm_64. This keeps
 *                             LP64 and ILP64 symbols distinct -- no mkl_rt
 *                             dispatcher involved, and no risk of silently
 *                             linking the wrong ABI under the right name,
 *                             unlike legacy/"classic" MKL ILP64 which
 *                             reuses the plain cblas_dgemm name.
 *
 * Leaving HAVE_BLAS_ILP64 undefined makes this header a no-op: GSL keeps
 * its historical LP64 CBLAS interface (int-sized arguments, plain cblas_*
 * names), i.e. today's default behaviour is unchanged.
 *
 * NOTE: this shim only fixes the *interface* GSL declares and links
 * against. GSL's own gsl_blas.h wrappers (blas/blas.c) still narrow
 * gsl_matrix/gsl_vector sizes (size_t) down through a 32-bit `int` cast
 * (see INT() in blas/blas.c) before calling into cblas_*, so problem sizes
 * remain capped well under 2^31 elements even when linked against ILP64
 * MKL. This shim buys ABI/symbol correctness so GSL can link against a
 * fast ILP64-only BLAS; it does not by itself add support for arrays
 * larger than INT_MAX.
 */

#ifndef __GSL_CBLAS_ILP64_H__
#define __GSL_CBLAS_ILP64_H__

#include "scipy_blas_defines.h"

#ifdef HAVE_BLAS_ILP64

/* Level 1 */
#define cblas_sdsdot     CBLAS_FUNC(cblas_sdsdot)
#define cblas_dsdot      CBLAS_FUNC(cblas_dsdot)
#define cblas_sdot       CBLAS_FUNC(cblas_sdot)
#define cblas_ddot       CBLAS_FUNC(cblas_ddot)
#define cblas_cdotu_sub  CBLAS_FUNC(cblas_cdotu_sub)
#define cblas_cdotc_sub  CBLAS_FUNC(cblas_cdotc_sub)
#define cblas_zdotu_sub  CBLAS_FUNC(cblas_zdotu_sub)
#define cblas_zdotc_sub  CBLAS_FUNC(cblas_zdotc_sub)
#define cblas_snrm2      CBLAS_FUNC(cblas_snrm2)
#define cblas_sasum      CBLAS_FUNC(cblas_sasum)
#define cblas_dnrm2      CBLAS_FUNC(cblas_dnrm2)
#define cblas_dasum      CBLAS_FUNC(cblas_dasum)
#define cblas_scnrm2     CBLAS_FUNC(cblas_scnrm2)
#define cblas_scasum     CBLAS_FUNC(cblas_scasum)
#define cblas_dznrm2     CBLAS_FUNC(cblas_dznrm2)
#define cblas_dzasum     CBLAS_FUNC(cblas_dzasum)
#define cblas_isamax     CBLAS_FUNC(cblas_isamax)
#define cblas_idamax     CBLAS_FUNC(cblas_idamax)
#define cblas_icamax     CBLAS_FUNC(cblas_icamax)
#define cblas_izamax     CBLAS_FUNC(cblas_izamax)
#define cblas_sswap      CBLAS_FUNC(cblas_sswap)
#define cblas_scopy      CBLAS_FUNC(cblas_scopy)
#define cblas_saxpy      CBLAS_FUNC(cblas_saxpy)
#define cblas_dswap      CBLAS_FUNC(cblas_dswap)
#define cblas_dcopy      CBLAS_FUNC(cblas_dcopy)
#define cblas_daxpy      CBLAS_FUNC(cblas_daxpy)
#define cblas_cswap      CBLAS_FUNC(cblas_cswap)
#define cblas_ccopy      CBLAS_FUNC(cblas_ccopy)
#define cblas_caxpy      CBLAS_FUNC(cblas_caxpy)
#define cblas_zswap      CBLAS_FUNC(cblas_zswap)
#define cblas_zcopy      CBLAS_FUNC(cblas_zcopy)
#define cblas_zaxpy      CBLAS_FUNC(cblas_zaxpy)
/* cblas_srotg/drotg/srotmg/drotmg deliberately NOT renamed: their signatures
 * take no integer arguments at all (just scalars/short fixed-size arrays),
 * so there's no LP64/ILP64 ABI distinction to make. ILP64 BLAS providers
 * (confirmed against oneMKL 2025.3) don't emit a redundant _64-suffixed
 * alias for them -- only the plain name exists, in both LP64 and ILP64
 * builds.
 */
#define cblas_srot       CBLAS_FUNC(cblas_srot)
#define cblas_srotm      CBLAS_FUNC(cblas_srotm)
#define cblas_drot       CBLAS_FUNC(cblas_drot)
#define cblas_drotm      CBLAS_FUNC(cblas_drotm)
#define cblas_sscal      CBLAS_FUNC(cblas_sscal)
#define cblas_dscal      CBLAS_FUNC(cblas_dscal)
#define cblas_cscal      CBLAS_FUNC(cblas_cscal)
#define cblas_zscal      CBLAS_FUNC(cblas_zscal)
#define cblas_csscal     CBLAS_FUNC(cblas_csscal)
#define cblas_zdscal     CBLAS_FUNC(cblas_zdscal)

/* Level 2 */
#define cblas_sgemv      CBLAS_FUNC(cblas_sgemv)
#define cblas_sgbmv      CBLAS_FUNC(cblas_sgbmv)
#define cblas_strmv      CBLAS_FUNC(cblas_strmv)
#define cblas_stbmv      CBLAS_FUNC(cblas_stbmv)
#define cblas_stpmv      CBLAS_FUNC(cblas_stpmv)
#define cblas_strsv      CBLAS_FUNC(cblas_strsv)
#define cblas_stbsv      CBLAS_FUNC(cblas_stbsv)
#define cblas_stpsv      CBLAS_FUNC(cblas_stpsv)
#define cblas_dgemv      CBLAS_FUNC(cblas_dgemv)
#define cblas_dgbmv      CBLAS_FUNC(cblas_dgbmv)
#define cblas_dtrmv      CBLAS_FUNC(cblas_dtrmv)
#define cblas_dtbmv      CBLAS_FUNC(cblas_dtbmv)
#define cblas_dtpmv      CBLAS_FUNC(cblas_dtpmv)
#define cblas_dtrsv      CBLAS_FUNC(cblas_dtrsv)
#define cblas_dtbsv      CBLAS_FUNC(cblas_dtbsv)
#define cblas_dtpsv      CBLAS_FUNC(cblas_dtpsv)
#define cblas_cgemv      CBLAS_FUNC(cblas_cgemv)
#define cblas_cgbmv      CBLAS_FUNC(cblas_cgbmv)
#define cblas_ctrmv      CBLAS_FUNC(cblas_ctrmv)
#define cblas_ctbmv      CBLAS_FUNC(cblas_ctbmv)
#define cblas_ctpmv      CBLAS_FUNC(cblas_ctpmv)
#define cblas_ctrsv      CBLAS_FUNC(cblas_ctrsv)
#define cblas_ctbsv      CBLAS_FUNC(cblas_ctbsv)
#define cblas_ctpsv      CBLAS_FUNC(cblas_ctpsv)
#define cblas_zgemv      CBLAS_FUNC(cblas_zgemv)
#define cblas_zgbmv      CBLAS_FUNC(cblas_zgbmv)
#define cblas_ztrmv      CBLAS_FUNC(cblas_ztrmv)
#define cblas_ztbmv      CBLAS_FUNC(cblas_ztbmv)
#define cblas_ztpmv      CBLAS_FUNC(cblas_ztpmv)
#define cblas_ztrsv      CBLAS_FUNC(cblas_ztrsv)
#define cblas_ztbsv      CBLAS_FUNC(cblas_ztbsv)
#define cblas_ztpsv      CBLAS_FUNC(cblas_ztpsv)
#define cblas_ssymv      CBLAS_FUNC(cblas_ssymv)
#define cblas_ssbmv      CBLAS_FUNC(cblas_ssbmv)
#define cblas_sspmv      CBLAS_FUNC(cblas_sspmv)
#define cblas_sger       CBLAS_FUNC(cblas_sger)
#define cblas_ssyr       CBLAS_FUNC(cblas_ssyr)
#define cblas_sspr       CBLAS_FUNC(cblas_sspr)
#define cblas_ssyr2      CBLAS_FUNC(cblas_ssyr2)
#define cblas_sspr2      CBLAS_FUNC(cblas_sspr2)
#define cblas_dsymv      CBLAS_FUNC(cblas_dsymv)
#define cblas_dsbmv      CBLAS_FUNC(cblas_dsbmv)
#define cblas_dspmv      CBLAS_FUNC(cblas_dspmv)
#define cblas_dger       CBLAS_FUNC(cblas_dger)
#define cblas_dsyr       CBLAS_FUNC(cblas_dsyr)
#define cblas_dspr       CBLAS_FUNC(cblas_dspr)
#define cblas_dsyr2      CBLAS_FUNC(cblas_dsyr2)
#define cblas_dspr2      CBLAS_FUNC(cblas_dspr2)
#define cblas_chemv      CBLAS_FUNC(cblas_chemv)
#define cblas_chbmv      CBLAS_FUNC(cblas_chbmv)
#define cblas_chpmv      CBLAS_FUNC(cblas_chpmv)
#define cblas_cgeru      CBLAS_FUNC(cblas_cgeru)
#define cblas_cgerc      CBLAS_FUNC(cblas_cgerc)
#define cblas_cher       CBLAS_FUNC(cblas_cher)
#define cblas_chpr       CBLAS_FUNC(cblas_chpr)
#define cblas_cher2      CBLAS_FUNC(cblas_cher2)
#define cblas_chpr2      CBLAS_FUNC(cblas_chpr2)
#define cblas_zhemv      CBLAS_FUNC(cblas_zhemv)
#define cblas_zhbmv      CBLAS_FUNC(cblas_zhbmv)
#define cblas_zhpmv      CBLAS_FUNC(cblas_zhpmv)
#define cblas_zgeru      CBLAS_FUNC(cblas_zgeru)
#define cblas_zgerc      CBLAS_FUNC(cblas_zgerc)
#define cblas_zher       CBLAS_FUNC(cblas_zher)
#define cblas_zhpr       CBLAS_FUNC(cblas_zhpr)
#define cblas_zher2      CBLAS_FUNC(cblas_zher2)
#define cblas_zhpr2      CBLAS_FUNC(cblas_zhpr2)

/* Level 3 */
#define cblas_sgemm      CBLAS_FUNC(cblas_sgemm)
#define cblas_ssymm      CBLAS_FUNC(cblas_ssymm)
#define cblas_ssyrk      CBLAS_FUNC(cblas_ssyrk)
#define cblas_ssyr2k     CBLAS_FUNC(cblas_ssyr2k)
#define cblas_strmm      CBLAS_FUNC(cblas_strmm)
#define cblas_strsm      CBLAS_FUNC(cblas_strsm)
#define cblas_dgemm      CBLAS_FUNC(cblas_dgemm)
#define cblas_dsymm      CBLAS_FUNC(cblas_dsymm)
#define cblas_dsyrk      CBLAS_FUNC(cblas_dsyrk)
#define cblas_dsyr2k     CBLAS_FUNC(cblas_dsyr2k)
#define cblas_dtrmm      CBLAS_FUNC(cblas_dtrmm)
#define cblas_dtrsm      CBLAS_FUNC(cblas_dtrsm)
#define cblas_cgemm      CBLAS_FUNC(cblas_cgemm)
#define cblas_csymm      CBLAS_FUNC(cblas_csymm)
#define cblas_csyrk      CBLAS_FUNC(cblas_csyrk)
#define cblas_csyr2k     CBLAS_FUNC(cblas_csyr2k)
#define cblas_ctrmm      CBLAS_FUNC(cblas_ctrmm)
#define cblas_ctrsm      CBLAS_FUNC(cblas_ctrsm)
#define cblas_zgemm      CBLAS_FUNC(cblas_zgemm)
#define cblas_zsymm      CBLAS_FUNC(cblas_zsymm)
#define cblas_zsyrk      CBLAS_FUNC(cblas_zsyrk)
#define cblas_zsyr2k     CBLAS_FUNC(cblas_zsyr2k)
#define cblas_ztrmm      CBLAS_FUNC(cblas_ztrmm)
#define cblas_ztrsm      CBLAS_FUNC(cblas_ztrsm)
#define cblas_chemm      CBLAS_FUNC(cblas_chemm)
#define cblas_cherk      CBLAS_FUNC(cblas_cherk)
#define cblas_cher2k     CBLAS_FUNC(cblas_cher2k)
#define cblas_zhemm      CBLAS_FUNC(cblas_zhemm)
#define cblas_zherk      CBLAS_FUNC(cblas_zherk)
#define cblas_zher2k     CBLAS_FUNC(cblas_zher2k)

/* cblas_xerbla is deliberately NOT renamed: it is GSL's own bundled-cblas
 * error callback (see cblas/error_cblas.h, cblas/xerbla.c), only used
 * internally by libgslcblas's own source files -- never called by GSL's
 * consumers (blas/blas.c, linalg/*_band.c, bspline/ls.c) and never
 * resolved against an external BLAS. It has no ILP64/LP64 ABI split.
 */

#endif /* HAVE_BLAS_ILP64 */

#endif /* __GSL_CBLAS_ILP64_H__ */
