
/* ==== FUN_1000a340 @ 1000a340 ==== 
 * signature: undefined __stdcall FUN_1000a340(int param_1, uint * param_2)
 * body: 1000a340-1000a36f
 */

void FUN_1000a340(int param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1000a930();
  if (iVar1 == 0) {
    FUN_10002150(0,0x28,0);
    return;
  }
  FUN_1000c680((void *)**(undefined4 **)(*(int *)(param_1 + 4) + 0x3c),param_2);
  return;
}


