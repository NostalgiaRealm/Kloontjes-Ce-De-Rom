
/* ==== FUN_100181f2 @ 100181f2 ==== 
 * signature: int __cdecl FUN_100181f2(int * param_1, uint * param_2, uint param_3)
 * body: 100181f2-1001824d
 */

int __cdecl FUN_100181f2(int *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = (byte)((int *)*param_1)[1];
  piVar2 = (int *)*param_1;
  while (piVar1 = piVar2, (bVar3 & 3) == 1) {
    *param_1 = *piVar1;
    if (piVar1 == (int *)PTR_DAT_1001d0a4) {
      PTR_DAT_1001d0a4 = (undefined *)param_1;
    }
    *param_2 = *param_2 + ((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU));
    *piVar1 = (int)DAT_1001d0a8;
    piVar2 = (int *)*param_1;
    DAT_1001d0a8 = piVar1;
    bVar3 = (byte)((int *)*param_1)[1];
  }
  return -(uint)(*param_2 < param_3);
}


