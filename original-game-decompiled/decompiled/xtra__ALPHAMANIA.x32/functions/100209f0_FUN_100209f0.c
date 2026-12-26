
/* ==== FUN_100209f0 @ 100209f0 ==== 
 * signature: int __fastcall FUN_100209f0(int param_1)
 * body: 100209f0-10020a0d
 */

int __fastcall FUN_100209f0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x90);
  if (*piVar1 == 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x7c))
              (*(undefined4 **)(param_1 + 0x7c),&DAT_10033278,piVar1);
  }
  return *piVar1;
}


