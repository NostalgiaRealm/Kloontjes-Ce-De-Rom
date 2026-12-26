
/* ==== FUN_15d8_618e @ 15d8:618e ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_618e(long param_1, undefined4 param_2)
 * body: 15d8:618e-15d8:61da;15d8:61dc-15d8:61ec;15d8:61ee-15d8:6288;15d8:628a-15d8:629f
 */

undefined4 __stdcall16far FUN_15d8_618e(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar1 = DAT_1620_7a94;
  uVar3 = 0;
  local_4 = 0;
  if (((param_1 < 0) || (0xffff < param_1)) || (0x78 < (uint)param_1)) {
    uVar3 = 0x7d8;
    local_4 = 0x8004;
  }
  else {
    if (param_1 == 0) {
      if (*(char *)((int)param_2 + 0x5f2b) == '\0') {
        iVar2 = (int)param_2 + 0x30;
      }
      else {
        iVar2 = (int)param_2 + 0xfc0;
      }
      *(undefined1 *)(iVar2 + 6) = 0;
    }
    else {
      if (*(char *)((int)param_2 + 0x5f2b) == '\0') {
        iVar2 = (int)param_2 + 0x30;
      }
      else {
        iVar2 = (int)param_2 + 0xfc0;
      }
      *(undefined1 *)(iVar2 + 6) = (undefined1)param_1;
      if (*(char *)((int)param_2 + 0x5f2b) == '\0') {
        iVar2 = (int)param_2 + 0x30;
      }
      else {
        iVar2 = (int)param_2 + 0xfc0;
      }
      *(undefined2 *)(iVar2 + 4) = 0xfffe;
    }
    if (*(char *)((int)param_2 + 0x5f2b) != '\0') {
      if (*(long *)((int)param_2 + 0xfc0) == 0) {
        FUN_15d0_eb8a(0,(long)(*(int *)((int)param_2 + 0x5f1a) + *(int *)((int)param_2 + 0x5f1c)),1,
                      uVar1,(char *)CONCAT22(param_2._2_2_,(char *)((int)param_2 + 0x1f50)),
                      (char *)((int)param_2 + 0xfc0),param_2._2_2_,
                      (int *)*(undefined4 *)((int)param_2 + 0xc));
      }
      else {
        FUN_15d0_e4e8(1,param_2);
      }
    }
  }
  return CONCAT22(local_4,uVar3);
}


