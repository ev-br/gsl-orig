noinst_LTLIBRARIES = libgslblas.la

pkginclude_HEADERS = gsl_blas.h gsl_blas_types.h

if GSL_BLAS_ILP64
AM_CPPFLAGS = -I$(top_srcdir) -DHAVE_BLAS_ILP64 -DBLAS_SYMBOL_SUFFIX=_64 @GSL_BLAS_ILP64_CFLAGS@
else
AM_CPPFLAGS = -I$(top_srcdir)
endif

libgslblas_la_SOURCES = blas.c 

#check_PROGRAMS = test
#TESTS = test
#test_LDADD = libgslblas.la ../ieee-utils/libgslieeeutils.la ../err/libgslerr.la ../test/libgsltest.la ../sys/libgslsys.la
#test_SOURCES = test_blas_raw.c test_cases.c test_cases.h


