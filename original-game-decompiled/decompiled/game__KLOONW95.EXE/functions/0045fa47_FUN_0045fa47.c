
/* ==== FUN_0045fa47 @ 0045fa47 ==== 
 * signature: undefined __stdcall FUN_0045fa47(int param_1, short * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045fa47-0045fae9
 */

void FUN_0045fa47(int param_1,short *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  byte local_224 [264];
  int local_11c [70];
  
  FUN_00414c72(param_3,local_11c);
  FUN_004baa02(param_1,(int)local_11c,local_224);
  piVar2 = (int *)(*(short *)(*param_2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + -0x13a +
                  *DAT_0052a134);
  piVar3 = local_11c;
  for (iVar1 = 0x46; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_004b9f92(local_11c);
  FUN_004ba438(local_11c,local_224);
  FUN_00414b56(param_4,param_3,local_11c,'\0');
  return;
}


