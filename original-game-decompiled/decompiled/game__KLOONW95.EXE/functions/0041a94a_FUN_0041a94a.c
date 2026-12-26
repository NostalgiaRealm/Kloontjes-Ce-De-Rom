
/* ==== FUN_0041a94a @ 0041a94a ==== 
 * signature: undefined4 __stdcall FUN_0041a94a(undefined4 param_1, int * param_2, int param_3)
 * body: 0041a94a-0041a9c8
 */

undefined4 FUN_0041a94a(undefined4 param_1,int *param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  HGLOBAL pvVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (*param_2 == 0x65) {
    if (param_2[1] == 0x246) {
      pcVar1 = s_kMoaCfFormat_snd_0052762c;
    }
    else {
      if (param_2[1] != 0x24b) {
        return 0x80040bbc;
      }
      pcVar1 = s_kMoaCfFormat_WAVE_00527618;
    }
    puVar2 = FUN_004e90a9(param_1,(int)pcVar1,(undefined2 *)0x0);
    if (puVar2 != (uint *)0x0) {
      if (param_3 == 2) {
        param_2[2] = (int)puVar2;
        puVar2 = (uint *)0x0;
      }
      else if (param_3 == 3) {
        pvVar3 = FUN_0050398a(puVar2);
        param_2[2] = (int)pvVar3;
      }
      if (puVar2 != (uint *)0x0) {
        FUN_00502f5f(puVar2);
      }
    }
  }
  else {
    uVar4 = 0x80040bbb;
  }
  return uVar4;
}


