
/* ==== FUN_0044bb58 @ 0044bb58 ==== 
 * signature: int __stdcall FUN_0044bb58(int * param_1, int * param_2, int * param_3, int * param_4, uint param_5, byte * param_6, HRGN param_7)
 * body: 0044bb58-0044bd2b
 */

int FUN_0044bb58(int *param_1,int *param_2,int *param_3,int *param_4,uint param_5,byte *param_6,
                HRGN param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint *puVar4;
  short local_a4 [62];
  tagRECT local_28;
  undefined4 local_18;
  int *local_14;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  
  if (((*param_1 != 2) || (*param_2 != 2)) ||
     ((((*(byte *)(param_2 + 5) & 4) == 0 && (param_5 == 0)) &&
      ((param_6 == (byte *)0x0 || (iVar1 = FUN_0044badd((char *)param_6), iVar1 != 0)))))) {
    iVar1 = FUN_00456535(param_1,param_2,param_3,param_4,param_7);
    return iVar1;
  }
  if ((*(byte *)(param_1 + 5) & 8) == 0) {
    FUN_004c95a5((int *)&DAT_00527f5c,(int *)param_1[2],param_1[3]);
    puVar2 = DAT_00527f5c;
  }
  else {
    puVar2 = (undefined4 *)FUN_00464fcc(param_1[6]);
  }
  if (param_7 != (HRGN)0x0) {
    if (DAT_00527f64 == (uint *)0x0) {
      DAT_00527f64 = (uint *)FUN_004da193(0,0,0,0);
    }
    if (DAT_00527f64 != (uint *)0x0) {
      *(HRGN *)(*DAT_00527f64 + 10) = param_7;
      FUN_004d6e52((int *)DAT_00527f64,&local_28);
    }
  }
  if (((param_2[5] & 4U) != 0) && (puVar2 != (undefined4 *)0x0)) {
    FUN_00428662(&DAT_0053182e,&local_28.right);
    puVar4 = (uint *)0x0;
    if (param_7 != (HRGN)0x0) {
      puVar4 = DAT_00527f64;
    }
    iVar1 = FUN_0044b373(puVar2,*(undefined4 **)(DAT_00531834 + 2),param_3,param_4,param_5,param_6,
                         puVar4);
    FUN_004286b6(&DAT_0053182e,&local_28.right);
    return iVar1;
  }
  if ((param_2[5] & 8U) == 0) {
    FUN_004c95a5((int *)&DAT_00527f60,(int *)param_2[2],param_2[3]);
    piVar3 = DAT_00527f60;
  }
  else {
    piVar3 = (int *)FUN_00464fcc(param_2[6]);
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  local_10 = *(undefined2 *)(*piVar3 + 4);
  local_e = *(undefined4 *)(*piVar3 + 6);
  local_a = *(undefined4 *)(*piVar3 + 10);
  local_14 = piVar3;
  FUN_004671f3(&local_18,&local_e,*(short *)(*piVar3 + 0x20),*(int **)(*piVar3 + 0x2a),local_a4,'\0'
              );
  puVar4 = (uint *)0x0;
  if (param_7 != (HRGN)0x0) {
    puVar4 = DAT_00527f64;
  }
  iVar1 = FUN_0044b373(puVar2,piVar3,param_3,param_4,param_5,param_6,puVar4);
  FUN_004672b4(local_a4);
  return iVar1;
}


