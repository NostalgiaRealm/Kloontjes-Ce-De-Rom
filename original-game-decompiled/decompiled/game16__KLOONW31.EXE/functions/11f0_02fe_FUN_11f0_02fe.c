
/* ==== FUN_11f0_02fe @ 11f0:02fe ==== 
 * signature: undefined __stdcall16far FUN_11f0_02fe(undefined1 * param_1, int param_2)
 * body: 11f0:02fe-11f0:0320;11f0:0322-11f0:0328
 */

void __stdcall16far FUN_11f0_02fe(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined1 *)param_1;
  do {
    uVar1 = *puVar2;
    *puVar2 = puVar2[2];
    puVar2[2] = uVar1;
    puVar2 = puVar2 + 4;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


