
/* ==== FUN_10008bf0 @ 10008bf0 ==== 
 * signature: int __cdecl FUN_10008bf0(int param_1, int param_2)
 * body: 10008bf0-10008c23
 */

int __cdecl FUN_10008bf0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 < 1) {
    uVar1 = FUN_10008c30(param_1);
    uVar2 = 1;
    if (uVar1 != 0) {
      uVar2 = uVar1;
    }
    param_2 = (int)(0x2000 / (ulonglong)uVar2);
    if (param_2 == 0) {
      param_2 = 1;
    }
  }
  return param_2;
}


