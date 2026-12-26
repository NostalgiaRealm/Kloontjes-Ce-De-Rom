
/* ==== FUN_15c0_dd1a @ 15c0:dd1a ==== 
 * signature: undefined __stdcall16far FUN_15c0_dd1a(int * param_1, undefined2 param_2)
 * body: 15c0:dd1a-15c0:dd52;15c0:dd54-15c0:dd65
 */

void __stdcall16far FUN_15c0_dd1a(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = FUN_13d0_0000(iVar1,iVar2);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)(param_1 + 0xd) = *(undefined4 *)(iVar1 + 0x26);
    return;
  }
  (param_1 + 0xd)[0] = -0x430;
  (param_1 + 0xd)[1] = 1;
  return;
}


