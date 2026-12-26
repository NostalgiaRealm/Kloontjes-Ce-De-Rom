
/* ==== FUN_15f8_81a0 @ 15f8:81a0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_81a0(int * param_1, undefined2 param_2, char param_3, int param_4, uint param_5)
 * body: 15f8:81a0-15f8:81ea;15f8:81ec-15f8:8275
 */

void __stdcall16far
FUN_15f8_81a0(int *param_1,undefined2 param_2,char param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  code *pcVar3;
  int iVar4;
  int extraout_DX;
  int iVar5;
  undefined2 unaff_SS;
  undefined8 local_a;
  
  if (param_3 == '\0') {
    FUN_1148_0386((ulong *)CONCAT22(unaff_SS,&local_a),param_4,'\0',param_5);
    iVar5 = extraout_DX;
    iVar4 = FUN_1008_0638();
    param_1[2] = iVar4;
    param_1[3] = iVar5;
    if ((double)*(long *)(param_1 + 2) != local_a) {
      FUN_10e8_0378((undefined4 *)CONCAT22(param_2,param_1),(ulong)local_a,
                    (long)((qword)local_a >> 0x20));
    }
    return;
  }
  if (param_1[1] == 0) {
    if (*param_1 == 4) {
      local_a = (double)*(long *)(param_1 + 2);
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
    }
    else {
      if (*param_1 != 9) goto LAB_15f8_81c8;
      puVar1 = (undefined4 *)*(undefined2 *)param_1[2];
      uVar2 = ((undefined2 *)param_1[2])[1];
      local_a = (double)CONCAT44(puVar1[1],*puVar1);
    }
    FUN_1148_0386((ulong *)CONCAT22(unaff_SS,&local_a),param_4,'\x01',param_5);
    return;
  }
LAB_15f8_81c8:
  FUN_14f0_010a();
  return;
}


