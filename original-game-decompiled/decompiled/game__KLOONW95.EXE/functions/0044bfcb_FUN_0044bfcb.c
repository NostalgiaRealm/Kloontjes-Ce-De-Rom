
/* ==== FUN_0044bfcb @ 0044bfcb ==== 
 * signature: undefined4 __stdcall FUN_0044bfcb(uint * param_1, int * param_2, undefined1 * param_3, undefined4 * param_4)
 * body: 0044bfcb-0044c07b
 */

undefined4 FUN_0044bfcb(uint *param_1,int *param_2,undefined1 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  local_14 = (undefined2)*param_4;
  local_12 = (undefined2)param_4[1];
  uVar2 = 0;
  local_10 = (undefined2)param_4[2];
  local_e = (undefined2)param_4[3];
  local_c = CONCAT11(*param_3,*param_3);
  local_a = CONCAT11(param_3[1],param_3[1]);
  local_8 = CONCAT11(param_3[2],param_3[2]);
  if (*param_2 == 2) {
    if ((*(byte *)(param_2 + 5) & 8) == 0) {
      FUN_004c95a5((int *)&DAT_00527f68,(int *)param_2[2],param_2[3]);
      piVar1 = DAT_00527f68;
    }
    else {
      piVar1 = (int *)FUN_00464fcc(param_2[6]);
    }
    FUN_0041d60e(param_1,piVar1,(undefined4 *)&local_14,&local_c);
  }
  else {
    uVar2 = 0x800407d0;
  }
  return uVar2;
}


