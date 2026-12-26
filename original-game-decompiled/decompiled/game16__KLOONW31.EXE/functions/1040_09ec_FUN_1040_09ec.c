
/* ==== FUN_1040_09ec @ 1040:09ec ==== 
 * signature: undefined2 __stdcall16far FUN_1040_09ec(uint * param_1, undefined4 param_2)
 * body: 1040:09ec-1040:0a5e;1040:0a60-1040:0a6c
 */

undefined2 __stdcall16far FUN_1040_09ec(uint *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_DX;
  undefined4 uVar3;
  undefined1 local_9;
  
  iVar1 = FUN_1010_01b6(param_2);
  local_9 = 0;
  *(undefined2 *)0x4656 = 0;
  iVar2 = 0;
  if (in_DX != 0 || iVar1 != 0) {
    *param_1 = (uint)((*(byte *)(iVar1 + 0xd) & 1) == 0);
    uVar3 = FUN_1040_06dc(0,0,0xb,param_2);
    iVar2 = (int)uVar3;
    if (iVar2 == 0) {
      local_9 = 1;
    }
    else if ((iVar2 == 0x1f6) || (iVar2 == -0x6c)) {
      *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 0x40;
    }
    else {
      *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xbf;
    }
  }
  return CONCAT11((char)((uint)iVar2 >> 8),local_9);
}


