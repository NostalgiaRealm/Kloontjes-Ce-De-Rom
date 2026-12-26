
/* ==== FUN_0049388b @ 0049388b ==== 
 * signature: undefined __stdcall FUN_0049388b(uint * param_1, int param_2)
 * body: 0049388b-004938de
 */

void FUN_0049388b(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined4 *)FUN_0041708d(*param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0x45) {
      uVar2 = 3;
    }
    else if (param_2 == 0x232) {
      uVar2 = 1;
    }
    else {
      if (param_2 != 0x233) {
        return;
      }
      uVar2 = 7;
    }
    *(undefined2 *)(puVar1 + 6) = uVar2;
    FUN_004f3cbf(puVar1,*param_1);
    FUN_004172e1(*param_1,9);
  }
  return;
}


