
/* ==== FUN_15d8_65c2 @ 15d8:65c2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_65c2(uint param_1, int param_2, undefined4 param_3)
 * body: 15d8:65c2-15d8:663b
 */

undefined4 __stdcall16far FUN_15d8_65c2(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if (((param_2 < 0) || (0 < param_2)) || (0x3c < param_1)) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar1 = iVar3 + 0x90;
    }
    else {
      iVar1 = iVar3 + 0x1020;
    }
    *(undefined1 *)(iVar1 + 4) = (undefined1)param_1;
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar3 = iVar3 + 0x90;
    }
    else {
      iVar3 = iVar3 + 0x1020;
    }
    *(undefined1 *)(iVar3 + 0xd) = 0;
  }
  return CONCAT22(local_4,uVar2);
}


