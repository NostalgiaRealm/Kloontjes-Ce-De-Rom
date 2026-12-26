
/* ==== FUN_15f8_969e @ 15f8:969e ==== 
 * signature: undefined __stdcall16far FUN_15f8_969e(undefined4 * param_1, undefined2 param_2, uint param_3, undefined2 param_4, int * param_5)
 * body: 15f8:969e-15f8:971a
 */

void __stdcall16far
FUN_15f8_969e(undefined4 *param_1,undefined2 param_2,uint param_3,undefined2 param_4,int *param_5)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 uVar3;
  undefined1 uVar4;
  long *plVar5;
  undefined4 local_e;
  long *local_a;
  uint *local_6;
  
  local_e = *param_1;
  local_a = (long *)param_1[1];
  FUN_1068_033c((byte *)&local_e,unaff_SS);
  local_6 = FUN_15e8_b068((uint *)0x0,'\x01',param_3,param_5);
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  if (local_6 == (uint *)0x0) {
    uVar3 = (undefined1)local_e;
    uVar4 = (undefined1)((ulong)local_e >> 8);
    uVar2 = (undefined2)((ulong)local_e >> 0x10);
    plVar5 = local_a;
  }
  else {
    uVar1 = *(undefined4 *)local_6;
    plVar5 = *(long **)((uint *)local_6 + 2);
    *(undefined4 *)local_6 = local_e;
    *(long **)((uint *)local_6 + 2) = local_a;
    uVar3 = (undefined1)uVar1;
    uVar4 = (undefined1)((ulong)uVar1 >> 8);
    uVar2 = (undefined2)((ulong)uVar1 >> 0x10);
  }
  FUN_1058_078a(CONCAT22(uVar2,CONCAT11(uVar4,uVar3)),plVar5);
  return;
}


