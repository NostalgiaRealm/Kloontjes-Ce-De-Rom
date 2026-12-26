
/* ==== FUN_1000ed64 @ 1000ed64 ==== 
 * signature: int * __cdecl FUN_1000ed64(char * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ed64-1000eea3
 */

int * __cdecl FUN_1000ed64(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  piVar1 = FUN_1000fb90(1);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = __setjmp3(piVar1,0,unaff_EDI,unaff_ESI);
  if (iVar2 == 0) {
    FUN_100055be((int)piVar1,param_2,param_3,param_4);
    if ((param_1 == (char *)0x0) || (iVar2 = _strcmp(param_1,&DAT_1002f1e0), iVar2 != 0)) {
      if ((param_1 == (char *)0x0) || (*param_1 != DAT_1002f1e0)) {
        FUN_100054e0(piVar1,s_Incompatible_libpng_versions_1002f6f0);
      }
      else {
        FUN_10005519((int)piVar1,s_Different_libpng_versions_1002f710);
      }
    }
    piVar1[0x1c] = 0x2000;
    pvVar3 = FUN_1000fc25(piVar1,piVar1[0x1c]);
    piVar1[0x1b] = (int)pvVar3;
    FUN_1000fb1c((int)piVar1,0,0,0);
    piVar1[0x17] = piVar1[0x17] | 8;
    return piVar1;
  }
  FUN_1000fc80((int)piVar1,(void *)piVar1[0x1b]);
  FUN_1000fd7e((int)piVar1,(void *)piVar1[0x1a]);
  FUN_1000fc04(piVar1);
  return (int *)0x0;
}


