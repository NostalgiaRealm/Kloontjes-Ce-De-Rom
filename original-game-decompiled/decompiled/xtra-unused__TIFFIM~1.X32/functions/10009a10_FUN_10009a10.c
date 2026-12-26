
/* ==== FUN_10009a10 @ 10009a10 ==== 
 * signature: undefined4 __cdecl FUN_10009a10(int param_1)
 * body: 10009a10-10009a49
 */

undefined4 __cdecl FUN_10009a10(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 & 0x40) == 0) {
    return 0;
  }
  if ((uVar1 & 0x1000) != 0) {
    *(uint *)(param_1 + 0xc) = uVar1 & 0xffffefff;
    iVar2 = (**(code **)(param_1 + 0x154))(param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_10009710(param_1);
  return uVar3;
}


