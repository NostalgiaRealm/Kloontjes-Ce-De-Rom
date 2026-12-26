
/* ==== FUN_0045a7fb @ 0045a7fb ==== 
 * signature: undefined __stdcall FUN_0045a7fb(undefined4 * param_1, short param_2)
 * body: 0045a7fb-0045a852
 */

void FUN_0045a7fb(undefined4 *param_1,short param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = FUN_0045d58e(param_1,0x4d43734c,DAT_0052d490[2]);
  DAT_0052e600 = FUN_00426492((int)param_1);
  if (puVar1 == (uint *)0x0) {
    if (param_2 < 0x4b2) {
      DAT_0052e600 = 0;
    }
  }
  else {
    iVar2 = FUN_004b2802(DAT_0052d490,puVar1);
    DAT_0052e600 = (undefined2)iVar2;
  }
  return;
}


