
/* ==== FUN_1000ae30 @ 1000ae30 ==== 
 * signature: undefined __fastcall FUN_1000ae30(int * param_1)
 * body: 1000ae30-1000ae62
 */

void __fastcall FUN_1000ae30(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_10 [16];
  
  (**(code **)(*param_1 + 0x18))(local_10);
  piVar1 = (int *)param_1[7];
  puVar3 = &stack0xffffffec;
  uVar2 = FUN_1000c7f0(*DAT_1003431c);
  (**(code **)(*piVar1 + 0x18))(uVar2,puVar3);
  return;
}


