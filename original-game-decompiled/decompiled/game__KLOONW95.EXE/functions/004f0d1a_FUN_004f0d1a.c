
/* ==== FUN_004f0d1a @ 004f0d1a ==== 
 * signature: undefined __stdcall FUN_004f0d1a(int * param_1, short param_2)
 * body: 004f0d1a-004f0de0
 */

void FUN_004f0d1a(int *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = DAT_0052b0d0;
  if (param_2 == 0) {
    DAT_0052b0d0 = DAT_0052b0d0 + -1;
    if (DAT_0052b0d0 == 0) {
      if (DAT_0052b0cc != (uint *)0x0) {
        FUN_004de868(DAT_0052b0cc);
        FUN_004d7559(DAT_0052b0cc);
      }
      FUN_004debdf(DAT_00535f8c);
    }
  }
  else {
    DAT_0052b0d0 = DAT_0052b0d0 + 1;
    if (iVar1 == 0) {
      FUN_004dc5bc(&DAT_00535f8c);
      FUN_004debdf(*(undefined **)(*param_1 + 0x52));
      DAT_0052b0cc = (uint *)FUN_004d7612();
      if (DAT_0052b0cc != (uint *)0x0) {
        FUN_004dc4fa((int *)DAT_0052b0cc);
        puVar2 = (uint *)FUN_004d7612();
        if (puVar2 != (uint *)0x0) {
          local_c = *(undefined4 *)(*param_1 + 8);
          local_8 = *(undefined4 *)(*param_1 + 0xc);
          FUN_004d76d0((int *)puVar2,(undefined2 *)&local_c);
          FUN_004d76f3((int *)DAT_0052b0cc,(int *)puVar2,(int *)puVar2);
          FUN_004de868(puVar2);
          FUN_004d7559(puVar2);
        }
      }
    }
  }
  return;
}


