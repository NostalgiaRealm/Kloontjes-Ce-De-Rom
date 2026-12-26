
/* ==== FUN_004e0098 @ 004e0098 ==== 
 * signature: undefined __stdcall FUN_004e0098(int param_1, byte * param_2)
 * body: 004e0098-004e00d1
 */

void FUN_004e0098(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_0052ae78;
  while ((DAT_0052ae78 != (undefined4 *)0x0 && (iVar2 = FUN_004e003f(param_1,param_2), iVar2 == 0)))
  {
    DAT_0052ae78 = (undefined4 *)*DAT_0052ae78;
  }
  DAT_0052ae78 = puVar1;
  return;
}


