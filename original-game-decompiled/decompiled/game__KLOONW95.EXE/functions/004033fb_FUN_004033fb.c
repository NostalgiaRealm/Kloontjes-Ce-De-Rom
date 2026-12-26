
/* ==== FUN_004033fb @ 004033fb ==== 
 * signature: undefined __stdcall FUN_004033fb(int * param_1)
 * body: 004033fb-0040341f
 */

void FUN_004033fb(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_004034ff(param_1);
    uVar1 = FUN_00402c49(param_1);
    if ((char)uVar1 != '\0') {
      FUN_00402c70(param_1,0);
    }
  }
  return;
}


