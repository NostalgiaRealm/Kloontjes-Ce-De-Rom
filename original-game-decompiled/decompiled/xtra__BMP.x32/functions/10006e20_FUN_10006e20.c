
/* ==== FUN_10006e20 @ 10006e20 ==== 
 * signature: undefined __cdecl FUN_10006e20(uint param_1, int * param_2, int * param_3)
 * body: 10006e20-10006e75
 */

void __cdecl FUN_10006e20(uint param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  *param_3 = 0;
  do {
    if ((param_1 & 1 << ((byte)*param_2 & 0x1f)) != 0) {
      iVar1 = *param_2;
      iVar2 = iVar1 + 1;
      do {
        if ((param_1 & 1 << ((byte)iVar2 & 0x1f)) == 0) {
          *param_3 = iVar2 - iVar1;
          return;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 0x10);
      *param_3 = iVar2 - iVar1;
      return;
    }
    iVar2 = *param_2 + 1;
    *param_2 = iVar2;
  } while (iVar2 < 0x10);
  return;
}


