
/* ==== FUN_10006020 @ 10006020 ==== 
 * signature: undefined __fastcall FUN_10006020(int * param_1)
 * body: 10006020-10006052
 */

void __fastcall FUN_10006020(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_10 [16];
  
  (**(code **)(*param_1 + 0x18))(local_10);
  piVar1 = (int *)param_1[7];
  puVar3 = &stack0xffffffec;
  uVar2 = FUN_10006890(*DAT_1002a0bc);
  (**(code **)(*piVar1 + 0x18))(uVar2,puVar3);
  return;
}


