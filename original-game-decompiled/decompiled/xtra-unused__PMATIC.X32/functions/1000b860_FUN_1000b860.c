
/* ==== FUN_1000b860 @ 1000b860 ==== 
 * signature: undefined __fastcall FUN_1000b860(int * param_1)
 * body: 1000b860-1000b8e2
 */

void __fastcall FUN_1000b860(int *param_1)

{
  int iVar1;
  void *this;
  CDC *this_00;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(iVar1 + 0x18))(&iStack_10);
  this = (void *)FUN_1000c7f0(*DAT_1003431c);
  FUN_100213a8(this,&iStack_1c,iStack_14,iStack_10);
  iStack_1c = iStack_c;
  iStack_18 = iStack_8;
  this_00 = (CDC *)FUN_1000c7f0(*DAT_1003431c);
  CDC::LineTo(this_00,iStack_1c,iStack_18);
  (**(code **)(iVar1 + 0x28))();
  return;
}


