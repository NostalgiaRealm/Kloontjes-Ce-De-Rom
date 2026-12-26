
/* ==== FUN_1140_0574 @ 1140:0574 ==== 
 * signature: int __stdcall16far FUN_1140_0574(int param_1, int * param_2, undefined4 * param_3, byte param_4)
 * body: 1140:0574-1140:0598;1140:059a-1140:0676;1140:0678-1140:0697
 */

int __stdcall16far FUN_1140_0574(int param_1,int *param_2,undefined4 *param_3,byte param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 local_c;
  undefined2 local_a;
  undefined4 *local_6;
  
  if ((param_4 & 0x10) != 0) {
    if (*(int *)((undefined4 *)param_3 + 1) < 1) {
      iVar4 = 0;
      local_6 = param_3;
      goto LAB_1140_05ca;
    }
  }
  uVar5 = (undefined2)((ulong)*DAT_1628_0f90 >> 0x10);
  iVar4 = (int)*DAT_1628_0f90;
  local_c = *(undefined2 *)(iVar4 + 0x2a);
  local_a = *(undefined2 *)(iVar4 + 0x2c);
  iVar4 = 1;
  FUN_1140_02d0(param_1,1,param_3);
  local_6 = (undefined4 *)*DAT_1628_0f90;
LAB_1140_05ca:
  puVar3 = (undefined4 *)local_6;
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  if ((param_4 & 2) == 0) {
    DAT_1628_0dba = 0;
  }
  else {
    FUN_1340_04ea(param_1,iVar4,*(byte *)((int)puVar3 + 0x32) & 0x10,param_2,local_6);
    if ((*(byte *)((int)puVar3 + 0x33) & 2) != 0) {
      param_4 = param_4 & 0xfe;
    }
  }
  if ((param_4 & 1) != 0) {
    if (*(int *)(puVar3 + 8) < 9) {
      *(byte *)((int)puVar3 + 0x33) = *(byte *)((int)puVar3 + 0x33) | 1;
      FUN_1140_0484(1,(int)puVar3,uVar5);
    }
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x16);
    puVar3[0x12] = *(undefined4 *)((int)uVar1 + 0x48);
  }
  if (((DAT_1628_2c0c != 0) && (DAT_1628_0d3c == 0)) && (*(int *)((int)DAT_1628_0dbe + 0xe) == 1)) {
    param_4 = param_4 | 4;
  }
  if ((param_4 & 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1340_0ca6(0,0,param_4,(long)local_6);
  }
  if (iVar4 != 0) {
    uVar5 = (undefined2)((ulong)*DAT_1628_0f90 >> 0x10);
    iVar4 = (int)*DAT_1628_0f90;
    *(undefined2 *)(iVar4 + 0x2a) = local_c;
    *(undefined2 *)(iVar4 + 0x2c) = local_a;
  }
  return iVar2;
}


