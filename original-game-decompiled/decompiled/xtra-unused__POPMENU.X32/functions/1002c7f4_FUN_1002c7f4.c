
/* ==== FUN_1002c7f4 @ 1002c7f4 ==== 
 * signature: undefined __thiscall FUN_1002c7f4(void * this, byte * param_1)
 * body: 1002c7f4-1002c973
 */

void __thiscall FUN_1002c7f4(void *this,byte *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [4];
  undefined4 local_1c;
  int local_18;
  short local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1002c97d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_18 = 0;
  iVar2 = FUN_10002ca0((int)param_1);
  local_14 = (short)iVar2;
  iVar2 = FUN_1002f2b0((int)(char)param_1[local_18]);
  param_1[local_18] = (byte)iVar2;
  sVar1 = FUN_10009d60();
  for (local_18 = local_18 + sVar1; local_18 < local_14; local_18 = local_18 + sVar1) {
    iVar2 = FUN_1002f3f0((int)(char)param_1[local_18]);
    param_1[local_18] = (byte)iVar2;
    sVar1 = FUN_10009d60();
  }
  iVar2 = FUN_10016b00(param_1,(byte *)((int)this + 0x334),0);
  if (iVar2 == 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x2c))(param_1);
    (**(code **)(**(int **)((int)this + 0x10) + 0x30))((int)this + 0x334);
    if (*(int *)((int)this + 0x18) == 0) {
      puVar3 = FUN_10002d20(local_20,0xffffe0ba);
      local_8 = 0;
      local_1c = *puVar3;
      __CxxThrowException_8(&local_1c,&DAT_1003aad0);
      local_8 = 0xffffffff;
      FUN_1002c974();
    }
    if (0 < *(short *)((int)this + 0x94c)) {
      *(undefined4 *)((int)this + 0x948) = 1;
      FUN_10026c8a(this,*(int *)((int)this + 0x18),0);
      *(undefined4 *)((int)this + 4) = 1;
    }
  }
  FUN_1002c987();
  return;
}


