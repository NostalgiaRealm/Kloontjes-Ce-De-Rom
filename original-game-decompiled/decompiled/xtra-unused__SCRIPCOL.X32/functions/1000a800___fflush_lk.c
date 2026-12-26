
/* ==== __fflush_lk @ 1000a800 ==== 
 * signature: int __cdecl __fflush_lk(FILE * param_1)
 * body: 1000a800-1000a83b
 * note: Library Function - Single Match  __fflush_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fflush_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fflush_lk(FILE *param_1)

{
  int iVar1;
  
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) != 0) {
    iVar1 = FUN_1000af70(param_1->_file);
    return (iVar1 == 0) - 1;
  }
  return 0;
}


