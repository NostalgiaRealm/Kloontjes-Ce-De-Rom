
/* ==== FUN_00414fb9 @ 00414fb9 ==== 
 * signature: undefined __stdcall FUN_00414fb9(int * param_1, byte param_2, char param_3)
 * body: 00414fb9-00414feb
 */

void FUN_00414fb9(int *param_1,byte param_2,char param_3)

{
  uint *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0041502c(param_1,'\x01');
  if (piVar2 != (int *)0x0) {
    if (param_3 == '\0') {
      puVar1 = (uint *)(*piVar2 + 0xc);
      *puVar1 = *puVar1 & ~(1 << (param_2 & 0x1f));
    }
    else {
      puVar1 = (uint *)(*piVar2 + 0xc);
      *puVar1 = *puVar1 | 1 << (param_2 & 0x1f);
    }
  }
  return;
}


