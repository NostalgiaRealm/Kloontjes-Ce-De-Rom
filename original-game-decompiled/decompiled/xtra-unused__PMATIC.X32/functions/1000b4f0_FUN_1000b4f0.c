
/* ==== FUN_1000b4f0 @ 1000b4f0 ==== 
 * signature: undefined __fastcall FUN_1000b4f0(int * param_1)
 * body: 1000b4f0-1000b569
 */

void __fastcall FUN_1000b4f0(int *param_1)

{
  int iVar1;
  int width;
  int height;
  int *piVar2;
  int iVar3;
  int aiStack_1c [2];
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(iVar1 + 0x18))(&iStack_10);
  piVar2 = (int *)FUN_1000c970((void *)*DAT_1003431c,aiStack_1c,param_1 + 0xb);
  width = *piVar2;
  height = piVar2[1];
  iVar3 = FUN_1000c7f0(*DAT_1003431c);
  RoundRect(*(HDC *)(iVar3 + 4),iStack_14,iStack_10,iStack_c,iStack_8,width,height);
  (**(code **)(iVar1 + 0x28))();
  return;
}


