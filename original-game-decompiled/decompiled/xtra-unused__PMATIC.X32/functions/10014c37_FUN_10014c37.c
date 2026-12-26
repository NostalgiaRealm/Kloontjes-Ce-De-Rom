
/* ==== FUN_10014c37 @ 10014c37 ==== 
 * signature: int __cdecl FUN_10014c37(int * param_1, uint * param_2, uint param_3)
 * body: 10014c37-10014c92
 */

int __cdecl FUN_10014c37(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_10035bc4) {
      PTR_DAT_10035bc4 = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_10035bc8;
    piVar2 = (int *)*param_1;
    DAT_10035bc8 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}


