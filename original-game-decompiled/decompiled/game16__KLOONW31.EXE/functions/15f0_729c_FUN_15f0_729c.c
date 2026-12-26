
/* ==== FUN_15f0_729c @ 15f0:729c ==== 
 * signature: undefined __stdcall16far FUN_15f0_729c(char param_1, long * param_2, long * param_3, long * param_4)
 * body: 15f0:729c-15f0:72d5
 */

void __stdcall16far FUN_15f0_729c(char param_1,long *param_2,long *param_3,long *param_4)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)*param_4;
  if ((*piVar1 == -0x4ab0) && ((uint *)((int *)piVar1)[1] == (uint *)&UINT_1628_1620)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  FUN_15f0_4f0e(param_1,cVar2,(long *)param_2,(int)((ulong)param_2 >> 0x10),(long *)param_3,
                (int)((ulong)param_3 >> 0x10),param_4);
  return;
}


