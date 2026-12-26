
/* ==== FUN_00402f84 @ 00402f84 ==== 
 * signature: undefined __stdcall FUN_00402f84(int param_1, short * param_2, short * param_3)
 * body: 00402f84-00403028
 */

void FUN_00402f84(int param_1,short *param_2,short *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  
  puVar1 = (uint *)(param_1 + 0x20);
  if ((*(byte *)puVar1 & 2) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_3 + 2) = uVar2;
    uVar4 = FUN_0040fc23(*puVar1,'\x0f',2);
    if ((uVar4 == 0) && ((*(byte *)puVar1 & 0x40) != 0)) {
      sVar3 = FUN_004dbb80();
      param_3[2] = param_3[2] + sVar3;
    }
    sVar3 = 0;
    sVar5 = 0;
    if ((*(byte *)puVar1 & 1) != 0) {
      sVar5 = (short)(((int)param_3[3] + ((int)param_2[1] - (int)param_2[3])) / 2);
      sVar3 = (short)(((int)*param_2 + ((int)param_3[2] - (int)param_2[2])) / 2);
    }
    FUN_004dd934(param_3,param_2[1] - sVar5,*param_2 - sVar3);
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)param_3 = *(undefined4 *)param_2;
    *(undefined4 *)(param_3 + 2) = uVar2;
  }
  return;
}


