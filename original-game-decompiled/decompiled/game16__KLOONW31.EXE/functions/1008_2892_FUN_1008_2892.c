
/* ==== FUN_1008_2892 @ 1008:2892 ==== 
 * signature: undefined __cdecl16far FUN_1008_2892(int param_1, float * param_2, byte * param_3, undefined2 param_4)
 * body: 1008:2892-1008:28c0;1008:28c2-1008:28e9
 */

void __cdecl16far FUN_1008_2892(int param_1,float *param_2,byte *param_3,undefined2 param_4)

{
  code *pcVar1;
  undefined2 *puVar2;
  double *pdVar3;
  undefined2 in_DX;
  float *pfVar4;
  undefined2 uVar5;
  
  if (param_1 == 0) {
    pdVar3 = (double *)FUN_1008_4d56((byte *)CONCAT22(param_4,param_3));
    *param_2 = (float)*pdVar3;
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
  }
  else {
    puVar2 = FUN_1008_4d56((byte *)CONCAT22(param_4,param_3));
    uVar5 = (undefined2)((ulong)param_2 >> 0x10);
    pfVar4 = (float *)param_2;
    *(undefined2 *)param_2 = *puVar2;
    *(undefined2 *)((int)pfVar4 + 2) = puVar2[1];
    *(undefined2 *)(pfVar4 + 1) = puVar2[2];
    *(undefined2 *)((int)pfVar4 + 6) = puVar2[3];
  }
  return;
}


