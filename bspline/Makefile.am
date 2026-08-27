noinst_LTLIBRARIES = libgslbspline.la 

pkginclude_HEADERS = gsl_bspline.h

if GSL_BLAS_ILP64
AM_CPPFLAGS = -I$(top_srcdir) -DHAVE_BLAS_ILP64 -DBLAS_SYMBOL_SUFFIX=_64 @GSL_BLAS_ILP64_CFLAGS@
GSL_CBLAS_LINK = @GSL_BLAS_ILP64_LIBS@
else
AM_CPPFLAGS = -I$(top_srcdir)
GSL_CBLAS_LINK = ../cblas/libgslcblas.la
endif

libgslbspline_la_SOURCES = bspline.c eval.c gram.c greville.c integ.c interp.c ls.c old.c inline.c

noinst_HEADERS = test_gram.c test_greville.c test_integ.c test_interp.c test_ls.c

check_PROGRAMS = test

TESTS = $(check_PROGRAMS)

test_LDADD = libgslbspline.la ../multifit/libgslmultifit.la ../linalg/libgsllinalg.la ../permutation/libgslpermutation.la ../blas/libgslblas.la ../matrix/libgslmatrix.la ../vector/libgslvector.la ../block/libgslblock.la ../complex/libgslcomplex.la $(GSL_CBLAS_LINK) ../ieee-utils/libgslieeeutils.la  ../err/libgslerr.la ../test/libgsltest.la ../sys/libgslsys.la ../utils/libutils.la ../statistics/libgslstatistics.la ../poly/libgslpoly.la ../integration/libgslintegration.la ../rng/libgslrng.la ../sort/libgslsort.la

test_SOURCES = test.c
