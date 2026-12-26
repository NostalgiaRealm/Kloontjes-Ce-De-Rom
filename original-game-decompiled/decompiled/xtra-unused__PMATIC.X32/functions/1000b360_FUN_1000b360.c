
/* ==== FUN_1000b360 @ 1000b360 ==== 
 * signature: undefined __fastcall FUN_1000b360(int * param_1)
 * body: 1000b360-1000b3ac
 */

void __fastcall FUN_1000b360(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(iVar1 + 0x18))(&iStack_10);
  iVar2 = FUN_1000c7f0(*DAT_1003431c);
  Rectangle(*(HDC *)(iVar2 + 4),unaff_ESI,iStack_10,iStack_c,iStack_8);
  (**(code **)(iVar1 + 0x28))();
  return;
}


