
/* ==== FUN_1528_0736 @ 1528:0736 ==== 
 * signature: undefined __stdcall16far FUN_1528_0736(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1528:0736-1528:0764;1528:0766-1528:0777
 */

void __stdcall16far FUN_1528_0736(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  
  FUN_13d0_0052(*param_2);
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX == 0 && iVar1 == 0) {
    return;
  }
  FUN_13d0_09dc((int)param_1,(int)((ulong)param_1 >> 0x10),iVar1,in_DX);
  return;
}


