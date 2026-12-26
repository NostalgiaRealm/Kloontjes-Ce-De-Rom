
/* ==== FUN_10009d90 @ 10009d90 ==== 
 * signature: undefined4 __stdcall FUN_10009d90(undefined4 param_1, uint param_2, undefined4 * param_3, void * param_4)
 * body: 10009d90-10009fa4
 */

undefined4 FUN_10009d90(undefined4 param_1,uint param_2,undefined4 *param_3,void *param_4)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined3 extraout_var;
  void *this;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_c;
  code *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_4 == (void *)0x0) {
    return 0;
  }
  iVar2 = FUN_10007970((int)param_4);
  if (iVar2 != 1) {
    return 0;
  }
  if (param_2 < 0x1009) {
    if (param_2 == 0x1008) {
      pcVar3 = (code *)FUN_100071c0((int)param_4);
      if (pcVar3 == (code *)0x0) {
        return local_4;
      }
      this = (void *)FUN_10007830((int)param_4);
      iVar2 = local_c;
      if (this != (void *)0x0) {
        iVar2 = FUN_1000a990(this,1,0);
      }
      uVar4 = FUN_10007200((int)param_4);
      (*pcVar3)(uVar4);
    }
    else {
      if (param_2 != 1) {
        if (param_2 != 3) {
          return 0;
        }
        DAT_100193f0 = 1;
        return local_4;
      }
      if (DAT_100193f0 != 0) {
        DAT_100193f0 = 0;
        return local_4;
      }
      pcVar3 = (code *)FUN_10007730((int)param_4);
      if (pcVar3 == (code *)0x0) {
        return local_4;
      }
      local_c = 0;
      bVar1 = FUN_10006fa0(param_4,&local_c);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return local_4;
      }
      this = (void *)FUN_10007830((int)param_4);
      iVar2 = local_c;
      if (this != (void *)0x0) {
        iVar2 = FUN_1000a990(this,1,0);
      }
      uVar4 = FUN_10007770((int)param_4);
      (*pcVar3)(local_c,uVar4);
    }
  }
  else if (param_2 == 0x100e) {
    pcVar3 = (code *)FUN_10007640((int)param_4);
    if (pcVar3 == (code *)0x0) {
      return local_4;
    }
    this = (void *)FUN_10007830((int)param_4);
    iVar2 = local_c;
    if (this != (void *)0x0) {
      iVar2 = FUN_1000a990(this,1,0);
    }
    uVar4 = FUN_10007680((int)param_4);
    (*pcVar3)(uVar4);
  }
  else {
    if (param_2 != 0x1010) {
      return 0;
    }
    local_8 = (code *)FUN_100072b0((int)param_4);
    if (local_8 == (code *)0x0) {
      return local_4;
    }
    this = (void *)FUN_10007830((int)param_4);
    iVar2 = local_c;
    if (this != (void *)0x0) {
      iVar2 = FUN_1000a990(this,1,0);
    }
    if (param_3 == (undefined4 *)0x0) {
      return local_4;
    }
    uVar4 = *param_3;
    local_c = param_3[1];
    uVar5 = FUN_100072f0((int)param_4);
    (*local_8)(uVar4,local_c,uVar5);
  }
  if (this != (void *)0x0) {
    FUN_1000a990(this,iVar2,0);
  }
  return local_4;
}


