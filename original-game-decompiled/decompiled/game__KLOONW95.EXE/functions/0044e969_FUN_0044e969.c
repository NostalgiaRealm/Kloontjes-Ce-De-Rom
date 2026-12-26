
/* ==== FUN_0044e969 @ 0044e969 ==== 
 * signature: undefined4 __stdcall FUN_0044e969(void)
 * body: 0044e969-0044e9fa
 */

undefined4 FUN_0044e969(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_32c [264];
  byte local_224;
  char local_223 [263];
  int local_11c [70];
  
  FUN_00505340(DAT_005327e0,(char *)0x0,5);
  piVar2 = &DAT_00531922;
  piVar3 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_00503ab3(local_32c,0x2a32,3);
  FUN_004b9f92(local_11c);
  FUN_004ba024(local_11c,(int)local_32c);
  FUN_004b9500(local_11c,&local_224,0x104);
  FUN_00505340(DAT_005327e0,local_223,5);
  return 0;
}


