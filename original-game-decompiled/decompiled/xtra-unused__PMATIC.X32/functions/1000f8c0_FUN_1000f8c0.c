
/* ==== FUN_1000f8c0 @ 1000f8c0 ==== 
 * signature: undefined __thiscall FUN_1000f8c0(void * this, int * param_1)
 * body: 1000f8c0-1000f976
 */

void __thiscall FUN_1000f8c0(void *this,int *param_1)

{
  void *this_00;
  int iVar1;
  int iVar2;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int aiStack_58 [2];
  int aiStack_50 [2];
  int local_48 [2];
  int iStack_40;
  tagTEXTMETRICA local_38;
  
  FUN_1000acd0(this,local_48);
  iVar1 = FUN_1000c7f0(*DAT_1003431c);
  GetTextMetricsA(*(HDC *)(iVar1 + 8),&local_38);
  iVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x14))();
  uStack_64 = *(undefined4 *)(iVar1 + 4);
  iStack_68 = 0;
  uStack_5c = *(undefined4 *)(*(int *)((int)this + 0x40) + 0x20);
  iStack_60 = 0;
  this_00 = (void *)*DAT_1003431c;
  iVar1 = FUN_1000c970(this_00,aiStack_58,&iStack_60);
  iVar1 = *(int *)(iVar1 + 4);
  iVar2 = FUN_1000c970(this_00,aiStack_50,&iStack_68);
  iVar1 = (iVar1 + *(int *)(iVar2 + 4)) - local_38.tmAscent;
  *param_1 = local_48[0];
  param_1[1] = iVar1;
  param_1[2] = iStack_40;
  param_1[3] = local_38.tmHeight + iVar1;
  return;
}


