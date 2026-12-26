
/* ==== FUN_10005830 @ 10005830 ==== 
 * signature: undefined __thiscall FUN_10005830(void * this, int param_1)
 * body: 10005830-1000590b
 */

void __thiscall FUN_10005830(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_40 [28];
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000591c;
  *unaff_FS_OFFSET = &local_10;
  local_18 = 0;
  local_14 = 0;
  puVar1 = (undefined4 *)((int)this + param_1 * 0x34 + 0xc);
  *puVar1 = 0x34;
  *(undefined1 *)((int)this + param_1 * 0x34 + 0x3c) = 1;
  iVar2 = *(int *)((int)this + 0x27c);
  iVar3 = *(int *)((int)this + 0x280);
  *(undefined4 *)((int)this + param_1 * 0x34 + 0x18) = 0x82;
  if ((param_1 - iVar2) - iVar3 != -1) {
    *(undefined4 *)((int)this + param_1 * 0x34 + 0x18) = 0x83;
  }
  FUN_100123e0((int)puVar1);
  *(int *)((int)this + 0x278) =
       *(int *)((int)this + 0x278) + *(int *)((int)this + param_1 * 0x34 + 0x34);
  FUN_10015150(local_24,(int)this + param_1 * 0x34 + 0x1c,0);
  local_8 = 1;
  FUN_10014f80(local_40,&local_18,0);
  local_8._0_1_ = 2;
  FUN_10014ff0(local_40,'\x01');
  FUN_10015020(local_40,'\x01');
  FUN_1000d0e0(local_24,&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_1000590c();
  local_8 = 0xffffffff;
  FUN_10005926();
  *unaff_FS_OFFSET = local_10;
  return;
}


