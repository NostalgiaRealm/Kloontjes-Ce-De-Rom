
/* ==== FUN_10006d60 @ 10006d60 ==== 
 * signature: undefined1 * __thiscall FUN_10006d60(void * this, int param_1, int * param_2)
 * body: 10006d60-10006f93
 */

undefined1 * __thiscall FUN_10006d60(void *this,int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1dc [392];
  int local_54;
  undefined1 local_50 [8];
  undefined1 local_48 [12];
  undefined1 local_3c [28];
  int local_20;
  undefined **local_1c;
  int *local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10006fac;
  *(undefined1 *)this = 0;
  *(undefined1 *)((int)this + 1) = 0;
  *(undefined1 *)((int)this + 2) = 0;
  *(undefined4 *)((int)this + 4) = 0xffffffff;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)((int)this + 8) = 0xffffffff;
  local_18 = (int *)0x0;
  local_1c = &PTR_FUN_10020830;
  local_14 = this;
  puVar2 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar2)(puVar2,&DAT_10020248,&local_18);
  if (local_18 == (int *)0x0) {
    FUN_100175c0(local_1dc,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1dc,&DAT_100220b8);
  }
  local_8 = 0;
  local_54 = (**(code **)(*local_18 + 0x28))(local_18,param_1 + *param_2 * 0x34 + 0x10,&local_20);
  local_8 = 0xffffffff;
  FUN_10006fb6();
  if (local_54 != 0) {
    FUN_100181f0(local_1dc,(char *)0x0,(char *)0x0,0,local_54);
    __CxxThrowException_8(local_1dc,&DAT_10022560);
  }
  if ((local_20 == 7) || (local_20 == 10)) {
    FUN_10015150(local_48,param_1 + 0x10 + *param_2 * 0x34,0);
    local_8 = 2;
    iVar3 = FUN_1000d0c0(local_48,local_50);
    if (iVar3 == 0) {
      FUN_10014f80(local_3c,local_50,0);
      local_8 = CONCAT31(local_8._1_3_,3);
      cVar1 = FUN_10014fe0();
      if (cVar1 != '\0') {
        *local_14 = 1;
      }
      cVar1 = FUN_10015010();
      if (cVar1 != '\0') {
        local_14[1] = 1;
      }
      cVar1 = FUN_100150c0();
      if (cVar1 != '\0') {
        local_14[2] = 1;
      }
      cVar1 = FUN_10015040();
      if (cVar1 == '\0') {
        cVar1 = FUN_10015070();
        if (cVar1 == '\0') {
          cVar1 = FUN_10015080();
          if (cVar1 != '\0') {
            *(undefined4 *)(local_14 + 4) = 0xf;
          }
        }
        else {
          *(undefined4 *)(local_14 + 4) = 0x10;
        }
      }
      else {
        *(undefined4 *)(local_14 + 4) = 0xa6;
      }
      cVar1 = FUN_10015090();
      if (cVar1 == '\0') {
        cVar1 = FUN_100150a0();
        if (cVar1 == '\0') {
          cVar1 = FUN_100150b0();
          if (cVar1 != '\0') {
            *(undefined4 *)(local_14 + 8) = 0xab;
          }
        }
        else {
          *(undefined4 *)(local_14 + 8) = 0xaa;
        }
      }
      else {
        *(undefined4 *)(local_14 + 8) = 0xa9;
      }
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_10006f94();
    }
    local_8 = 0xffffffff;
    FUN_10006fa4();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


