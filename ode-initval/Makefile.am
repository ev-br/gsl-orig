noinst_LTLIBRARIES = libgslodeiv.la 

pkginclude_HEADERS = gsl_odeiv.h

if GSL_BLAS_ILP64
GSL_CBLAS_LINK = @GSL_BLAS_ILP64_LIBS@
else
GSL_CBLAS_LINK = ../cblas/libgslcblas.la
endif
AM_CPPFLAGS = -I$(top_srcdir)

libgslodeiv_la_SOURCES = control.c cstd.c cscal.c evolve.c step.c rk2.c rk2imp.c rk2simp.c rk4.c rk4imp.c rkf45.c rk8pd.c rkck.c bsimp.c gear1.c gear2.c

noinst_HEADERS = odeiv_util.h

check_PROGRAMS = test

TESTS = $(check_PROGRAMS)

test_LDADD = libgslodeiv.la ../linalg/libgsllinalg.la ../blas/libgslblas.la $(GSL_CBLAS_LINK) ../matrix/libgslmatrix.la ../permutation/libgslpermutation.la ../vector/libgslvector.la ../block/libgslblock.la ../complex/libgslcomplex.la ../ieee-utils/libgslieeeutils.la  ../err/libgslerr.la ../test/libgsltest.la ../sys/libgslsys.la ../utils/libutils.la 

test_SOURCES = test.c

