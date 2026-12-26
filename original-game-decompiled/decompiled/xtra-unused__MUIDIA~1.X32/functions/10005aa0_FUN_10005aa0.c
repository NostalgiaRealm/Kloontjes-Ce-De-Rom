
/* ==== FUN_10005aa0 @ 10005aa0 ==== 
 * signature: int __thiscall FUN_10005aa0(void * this, int param_1)
 * body: 10005aa0-10005c67
 */

int __thiscall FUN_10005aa0(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1f8 [396];
  undefined1 local_6c [28];
  undefined1 local_50 [28];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  void *local_18;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005c80;
  *unaff_FS_OFFSET = &local_10;
  iVar3 = -1;
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  pcVar4 = (char *)((int)this + 0x2c5);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar3 != -2) {
    local_14 = (void *)((int)this + param_1 * 0x34);
    *(undefined4 *)((int)local_14 + 0xc) = 0x34;
    local_20 = (int)local_14 + 0xc;
    *(undefined4 *)((int)local_14 + 0x18) = 0x46;
    *(undefined1 *)((int)local_14 + 0x3c) = 1;
    local_18 = this;
    FUN_100158c0(local_50,(int)local_14 + 0x10,0);
    local_8 = 0;
    iVar3 = FUN_10015be0(local_50,(char *)((int)this + 0x2c5),0);
    if (iVar3 != 0) {
      FUN_100181f0(local_1f8,(char *)0x0,(char *)0x0,0,iVar3);
      __CxxThrowException_8(local_1f8,&DAT_10022560);
    }
    local_8 = 0xffffffff;
    FUN_10005c8a();
    FUN_100123e0(local_20);
    iVar3 = *(int *)((int)local_14 + 0x38);
    if (iVar3 * 0x12 < *(int *)((int)local_14 + 0x34)) {
      while( true ) {
        iVar2 = *(int *)((int)local_14 + 0x34);
        if ((((iVar2 * 7) / 10 <= *(int *)((int)local_14 + 0x38)) && (iVar2 <= iVar3 * 0x18)) ||
           (iVar2 < iVar3 * 0x10)) break;
        *(int *)((int)local_14 + 0x38) = *(int *)((int)local_14 + 0x38) + iVar3;
        *(int *)((int)local_14 + 0x34) =
             (*(int *)((int)local_14 + 0x34) * (local_1c + 1)) / (local_1c + 2);
        local_1c = local_1c + 1;
      }
      *(int *)((int)local_14 + 0x38) = *(int *)((int)local_14 + 0x38) + iVar3;
    }
    FUN_10015150(local_34,(int)local_14 + 0x1c,0);
    local_8 = 2;
    FUN_10014f80(local_6c,&local_28,0);
    local_8._0_1_ = 3;
    FUN_10015020(local_6c,'\x01');
    FUN_1000d0e0(local_34,&local_28);
    *(int *)((int)local_18 + 0x270) =
         *(int *)((int)local_18 + 0x270) + *(int *)((int)local_14 + 0x34);
    iVar3 = *(int *)((int)local_14 + 0x38) + 10;
    if (*(int *)((int)local_18 + 0x274) < iVar3) {
      *(int *)((int)local_18 + 0x274) = iVar3;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    param_1 = param_1 + 1;
    FUN_10005c68();
    local_8 = 0xffffffff;
    FUN_10005c78();
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}


