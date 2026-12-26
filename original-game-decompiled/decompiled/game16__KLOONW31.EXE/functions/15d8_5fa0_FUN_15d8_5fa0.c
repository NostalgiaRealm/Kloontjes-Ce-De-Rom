
/* ==== FUN_15d8_5fa0 @ 15d8:5fa0 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_5fa0(uint param_1, int param_2, undefined4 param_3)
 * body: 15d8:5fa0-15d8:5fee;15d8:5ff0-15d8:6004;15d8:6006-15d8:6016;15d8:6018-15d8:60b6;15d8:60b8-15d8:60cd
 */

undefined4 __stdcall16far FUN_15d8_5fa0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar1 = DAT_1620_7a94;
  uVar3 = 0;
  local_4 = 0;
  if (((param_2 < 0) || (0 < param_2)) || (2 < param_1)) {
    uVar3 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if (param_2 == 0) {
      if (param_1 == 0) {
        if (*(char *)((int)param_3 + 0x5f2b) == '\0') {
          iVar2 = (int)param_3 + 0x30;
        }
        else {
          iVar2 = (int)param_3 + 0xfc0;
        }
        *(undefined1 *)(iVar2 + 6) = 0;
      }
      else if ((param_1 != 0) && (param_1 - 1 < 2)) {
        if (*(char *)((int)param_3 + 0x5f2b) == '\0') {
          iVar2 = (int)param_3 + 0x30;
        }
        else {
          iVar2 = (int)param_3 + 0xfc0;
        }
        *(char *)(iVar2 + 6) = -(char)param_1;
        if (*(char *)((int)param_3 + 0x5f2b) == '\0') {
          iVar2 = (int)param_3 + 0x30;
        }
        else {
          iVar2 = (int)param_3 + 0xfc0;
        }
        *(undefined2 *)(iVar2 + 4) = 0xfffe;
      }
    }
    if (*(char *)((int)param_3 + 0x5f2b) != '\0') {
      if (*(long *)((int)param_3 + 0xfc0) == 0) {
        FUN_15d0_eb8a(0,(long)(*(int *)((int)param_3 + 0x5f1a) + *(int *)((int)param_3 + 0x5f1c)),1,
                      uVar1,(char *)CONCAT22(param_3._2_2_,(char *)((int)param_3 + 0x1f50)),
                      (char *)((int)param_3 + 0xfc0),param_3._2_2_,
                      (int *)*(undefined4 *)((int)param_3 + 0xc));
      }
      else {
        FUN_15d0_e4e8(1,param_3);
      }
    }
  }
  return CONCAT22(local_4,uVar3);
}


