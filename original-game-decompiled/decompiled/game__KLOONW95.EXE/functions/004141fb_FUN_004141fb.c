
/* ==== FUN_004141fb @ 004141fb ==== 
 * signature: undefined __stdcall FUN_004141fb(int * param_1, short param_2)
 * body: 004141fb-0041422e
 */

void FUN_004141fb(int *param_1,short param_2)

{
  uint uVar1;
  int *piVar2;
  
  if ((*param_1 != 0) || (param_2 != 0)) {
    piVar2 = (int *)FUN_0041502c(param_1,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar1 = *(uint *)(*piVar2 + 0xc);
      *(uint *)(*piVar2 + 0xc) = ((int)param_2 ^ uVar1) & 0xc ^ uVar1;
    }
  }
  return;
}


