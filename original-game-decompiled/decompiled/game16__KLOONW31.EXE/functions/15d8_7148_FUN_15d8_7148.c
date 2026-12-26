
/* ==== FUN_15d8_7148 @ 15d8:7148 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_7148(uint * param_1, uint param_2, int param_3, int param_4, undefined2 param_5)
 * body: 15d8:7148-15d8:718e;15d8:7190-15d8:71a8;15d8:71aa-15d8:71be;15d8:71c0-15d8:71c6;15d8:71c8-15d8:71dc
 */

undefined4 __stdcall16far
FUN_15d8_7148(uint *param_1,uint param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  if ((param_3 < 0) ||
     ((((param_3 < 1 && (param_2 == 0)) || (0 < param_3)) || ((-1 < param_3 && (2 < param_2)))))) {
    uVar2 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if ((param_2 == 1) && (param_3 == 0)) {
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar1 = param_4 + 0x78;
      }
      else {
        iVar1 = param_4 + 0x1008;
      }
    }
    else if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar1 = param_4 + 0x60;
    }
    else {
      iVar1 = param_4 + 0xff0;
    }
    *param_1 = (uint)*(byte *)(iVar1 + 8);
    ((uint *)param_1)[1] = 0;
  }
  return CONCAT22(local_4,uVar2);
}


