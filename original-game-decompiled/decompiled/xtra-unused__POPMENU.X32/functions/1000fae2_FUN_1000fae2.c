
/* ==== FUN_1000fae2 @ 1000fae2 ==== 
 * signature: undefined __cdecl FUN_1000fae2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, int param_5, undefined4 * param_6)
 * body: 1000fae2-1000fb6b
 */

void __cdecl
FUN_1000fae2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_10017fe0(param_6);
  *param_6 = param_1;
  param_6[1] = param_2;
  param_6[2] = param_3;
  if (param_4 == (undefined4 *)0x0) {
    param_6[3] = 0;
  }
  else {
    puVar2 = param_6 + 3;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  if (param_5 == 0) {
    *(undefined1 *)(param_6 + 0xd) = 0;
  }
  else {
    FUN_100165f4((int)(param_6 + 0xd),param_5,0x1f);
  }
  return;
}


