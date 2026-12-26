
/* ==== FUN_1178_0a12 @ 1178:0a12 ==== 
 * signature: undefined __stdcall16far FUN_1178_0a12(byte param_1, int * param_2, undefined4 * param_3)
 * body: 1178:0a12-1178:0a42;1178:0a44-1178:0a7e;1178:0a80-1178:0a88;1178:0a8a-1178:0a92;1178:0a94-1178:0abb
 */

void __stdcall16far FUN_1178_0a12(byte param_1,int *param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int local_8;
  undefined4 local_6;
  
  iVar2 = 0;
  local_8 = 0;
  local_6 = 0;
  iVar5 = (int)((ulong)DAT_1628_2b18 >> 0x10);
  iVar4 = (int)DAT_1628_2b18;
  if (*(int *)(iVar4 + 6) < 0) {
    if (param_1 < 2) {
      uVar1 = *(undefined2 *)(iVar4 + 0x3a);
      uVar3 = *(undefined2 *)(iVar4 + 0x3c);
    }
    else if (param_1 == 2) {
      uVar1 = *(undefined2 *)(iVar4 + 0x20);
      uVar3 = *(undefined2 *)(iVar4 + 0x22);
    }
    else {
      if (param_1 != 4) goto LAB_1178_0aa0;
      uVar1 = *(undefined2 *)(iVar4 + 0x3e);
      uVar3 = *(undefined2 *)(iVar4 + 0x40);
    }
    local_6 = CONCAT22(uVar3,uVar1);
    iVar2 = 0;
  }
  else if (param_1 < 2) {
    iVar2 = iVar4 + 0x3a;
    local_8 = iVar5;
  }
  else if (param_1 == 2) {
    iVar2 = iVar4 + 0x20;
    local_8 = iVar5;
  }
  else {
    iVar2 = 0;
    if (param_1 == 4) {
      iVar2 = iVar4 + 0x28;
      local_8 = iVar5;
    }
  }
LAB_1178_0aa0:
  *param_3 = local_6;
  *param_2 = iVar2;
  ((int *)param_2)[1] = local_8;
  return;
}


