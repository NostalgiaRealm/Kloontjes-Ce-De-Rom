
/* ==== FUN_15f0_c480 @ 15f0:c480 ==== 
 * signature: long __stdcall16far FUN_15f0_c480(undefined2 param_1, char * param_2)
 * body: 15f0:c480-15f0:c4bd
 */

long __stdcall16far FUN_15f0_c480(undefined2 param_1,char *param_2)

{
  int *piVar1;
  undefined2 in_DX;
  long lVar2;
  
  piVar1 = (int *)FUN_12d0_0c52();
  lVar2 = FUN_1580_06b4((int *)CONCAT22(in_DX,piVar1));
  if (lVar2 == 0) {
    FUN_1580_075a(1,0,(char *)param_2,(int)((ulong)param_2 >> 0x10),piVar1,in_DX);
  }
  lVar2 = FUN_1580_0bcc(0,0,(undefined *)0x0,0,(int *)CONCAT22(in_DX,piVar1));
  return lVar2;
}


