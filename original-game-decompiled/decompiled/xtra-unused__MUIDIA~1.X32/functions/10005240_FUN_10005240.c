
/* ==== FUN_10005240 @ 10005240 ==== 
 * signature: int __fastcall FUN_10005240(void * param_1)
 * body: 10005240-1000535c;1000537f-100053b9
 */

int __fastcall FUN_10005240(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1c4 [384];
  undefined1 local_44 [12];
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000536d;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  if (param_1 == (void *)0xfffffff4) {
    FUN_10017f30(local_1c4,(char *)0x0,(char *)0x0,0,0x80040002);
    __CxxThrowException_8(local_1c4,&DAT_10022248);
  }
  else {
    *(undefined4 *)((int)param_1 + 0xc) = 0x34;
    *(undefined4 *)((int)param_1 + 0x18) = 0x32;
    *(undefined4 *)((int)param_1 + 0x40) = 0x34;
    *(undefined4 *)((int)param_1 + 0x4c) = 0x34;
    iVar1 = FUN_10005930(param_1,2);
    iVar1 = FUN_10005aa0(param_1,iVar1);
    iVar2 = iVar1 + 1;
    *(undefined4 *)((int)param_1 + iVar1 * 0x34 + 0xc) = 0x34;
    *(undefined4 *)((int)param_1 + iVar1 * 0x34 + 0x18) = 0x35;
    *(undefined4 *)((int)param_1 + iVar2 * 0x34 + 0xc) = 0x34;
    *(undefined4 *)((int)param_1 + iVar2 * 0x34 + 0x18) = 0x34;
    FUN_10015150(local_44,(int)param_1 + iVar2 * 0x34 + 0x1c,0);
    local_8 = 1;
    FUN_10014f80(local_38,&local_1c,0);
    local_8._0_1_ = 2;
    FUN_10015050(local_38,'\x01');
    FUN_1000d0e0(local_44,&local_1c);
    iVar1 = FUN_10005500(param_1,iVar1 + 2);
    local_14 = iVar1 + 1;
    *(undefined4 *)((int)param_1 + iVar1 * 0x34 + 0xc) = 0x34;
    *(undefined4 *)((int)param_1 + iVar1 * 0x34 + 0x18) = 0x35;
    local_8 = CONCAT31(local_8._1_3_,1);
    *(undefined4 *)((int)param_1 + local_14 * 0x34 + 0xc) = 0x34;
    *(undefined4 *)((int)param_1 + local_14 * 0x34 + 0x18) = 0x33;
    FUN_1000535d();
    local_8 = 0xffffffff;
    FUN_10005377();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


