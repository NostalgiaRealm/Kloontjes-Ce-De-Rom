
/* ==== FUN_15c8_10ee @ 15c8:10ee ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_10ee(int * param_1, int * param_2)
 * body: 15c8:10ee-15c8:1114;15c8:1116-15c8:112f
 */

undefined2 __stdcall16far FUN_15c8_10ee(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    cVar1 = FUN_15c8_1182(param_1);
    if (cVar1 == '\0') {
      iVar2 = 0x10;
      goto LAB_15c8_1125;
    }
  }
  param_1 = (int *)0x0;
  iVar2 = 0;
LAB_15c8_1125:
  FUN_15c0_f450(iVar2,(long)param_1 << 0x10,CONCAT22(0xf,(int)((ulong)param_1 >> 0x10)),param_2);
  return 0;
}


