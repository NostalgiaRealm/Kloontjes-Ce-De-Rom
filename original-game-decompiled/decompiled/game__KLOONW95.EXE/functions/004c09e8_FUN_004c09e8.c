
/* ==== FUN_004c09e8 @ 004c09e8 ==== 
 * signature: undefined4 __stdcall FUN_004c09e8(int * param_1)
 * body: 004c09e8-004c0a18
 */

undefined4 FUN_004c09e8(int *param_1)

{
  short sVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = FUN_004c0465(param_1,0);
  if (sVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2 = (uint *)FUN_0045d839(DAT_0052a2a4,sVar1);
    FUN_004c09a5(puVar2);
  }
  return uVar3;
}


