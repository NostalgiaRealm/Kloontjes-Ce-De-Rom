
/* ==== FUN_1350_092a @ 1350:092a ==== 
 * signature: undefined2 __stdcall16far FUN_1350_092a(long * param_1, ulong * param_2)
 * body: 1350:092a-1350:0960;1350:0962-1350:0a05
 */

undefined2 __stdcall16far FUN_1350_092a(long *param_1,ulong *param_2)

{
  byte *pbVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long *plVar5;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  undefined4 local_6;
  
  local_e = 0;
  plVar5 = FUN_1128_04ea((long *)0xf65c,(uint *)&UINT_1628_1620,param_1);
  local_6._2_2_ = (undefined2)((ulong)plVar5 >> 0x10);
  plVar3 = (long *)plVar5;
  if ((int)plVar3[8] < 2) {
    iVar2 = FUN_1140_02d0(0,0,plVar5);
    if (iVar2 == 0) {
      local_e = 0xff68;
    }
    else {
      local_6 = (long *)CONCAT22(local_6._2_2_,plVar3);
      local_16 = *(undefined4 *)((int)plVar3 + 6);
      uStack_12 = *(undefined4 *)((int)plVar3 + 10);
      FUN_1340_04ea(0,0,1,(int *)CONCAT22(unaff_SS,&local_16),local_6);
      uVar4 = (undefined2)((ulong)local_6 >> 0x10);
      pbVar1 = (byte *)((int)(long *)local_6 + 0x33);
      *pbVar1 = *pbVar1 | 1;
      FUN_1140_0484(1,(int)(long *)local_6,uVar4);
      uVar4 = (undefined2)((ulong)local_6 >> 0x10);
      plVar3 = (long *)local_6;
      if ((*(byte *)((int)plVar3 + 0x33) & 4) == 0) {
        local_a = plVar3[0x10];
        local_c = 0;
      }
      else {
        local_a = 0;
        local_c = (undefined2)plVar3[0xe];
      }
      FUN_11c0_03ad(local_c,(int)local_a,(int)((ulong)local_a >> 0x10),
                    (int)*(undefined4 *)((int)plVar3 + 6),
                    (int)((ulong)*(undefined4 *)((int)plVar3 + 6) >> 0x10),
                    (int)*(undefined4 *)((int)plVar3 + 10),
                    (int)((ulong)*(undefined4 *)((int)plVar3 + 10) >> 0x10),param_2);
    }
  }
  else {
    local_e = 0xff6c;
  }
  return local_e;
}


