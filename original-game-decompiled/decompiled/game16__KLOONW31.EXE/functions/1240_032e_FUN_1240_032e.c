
/* ==== FUN_1240_032e @ 1240:032e ==== 
 * signature: ulong * __stdcall16far FUN_1240_032e(long * param_1, long * param_2, int param_3, int param_4)
 * body: 1240:032e-1240:0378;1240:037a-1240:047a;1240:047c-1240:04b4
 */

ulong * __stdcall16far FUN_1240_032e(long *param_1,long *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  ulong *puVar8;
  long *plVar9;
  undefined4 local_1e;
  undefined4 local_1a;
  long local_16;
  ulong *local_12;
  int local_c;
  int local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  plVar9 = (long *)param_1;
  local_12 = (ulong *)FUN_15e8_e790((int *)CONCAT22(unaff_SS,&local_a),(int *)param_1,
                                    (undefined4 *)0x0,0,(long)CONCAT22(param_3,param_2),-1,param_4);
  puVar3 = (ulong *)0x0;
  if ((int)((ulong)local_12 >> 0x10) != 0 || (ulong *)local_12 != (ulong *)0x0) {
    local_16 = 0;
    if (local_a == 2) {
      uVar7 = FUN_1068_03d0(local_12);
      iVar5 = (int)((ulong)uVar7 >> 0x10);
      uVar2 = (uint)uVar7;
    }
    else {
      uVar7 = FUN_1018_03ac(local_12);
      iVar5 = (int)((ulong)uVar7 >> 0x10);
      uVar2 = (uint)uVar7;
    }
    local_8 = CONCAT22(iVar5,uVar2);
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = (uint)(*(int *)((int)plVar9 + 2) < 0);
    iVar4 = uVar2 - uVar1;
    iVar5 = iVar5 - (uint)(uVar2 < uVar1);
    local_1a = CONCAT22(iVar5,iVar4);
    local_1e = CONCAT22(iVar5,iVar4);
    if (param_3 != 0 || param_2 != (long *)0x0) {
      FUN_10a0_0fae((long *)CONCAT22(unaff_SS,&local_1e),(byte *)(byte *)*local_12,
                    (int)(*local_12 >> 0x10),(long *)CONCAT22(unaff_SS,&local_1a),
                    (uint *)CONCAT22(unaff_SS,&local_16),param_2,param_3);
    }
    local_c = param_3;
    local_4 = 0;
    iVar5 = 0;
    do {
      uVar2 = FUN_15e8_e868(*local_12,local_1e,(long *)CONCAT22(unaff_SS,&local_1a),&local_16,
                            unaff_SS,(long *)CONCAT22(local_c,param_2),iVar5);
      if ((char)uVar2 != '\0') break;
      param_2 = param_2 + 3;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    if ((*(int *)((int)plVar9 + 2) < 1) ||
       (puVar3 = (ulong *)FUN_10d8_0c04((undefined4 *)0x0,0,local_1a,local_16,param_1),
       (char)puVar3 == '\0')) {
      iVar5 = *(int *)((int)(ulong *)local_12 + 2);
      FUN_1120_0a98(local_8 - local_1a,
                    (undefined2 *)CONCAT22(iVar5,(undefined2 *)((int)*local_12 + (uint)local_16)),
                    (undefined2 *)CONCAT22(iVar5,(undefined2 *)((int)*local_12 + (int)local_1a)));
      if (local_a == 2) {
        puVar8 = FUN_1078_02d4(1,(local_16 - local_1a) + local_8,(ulong *)local_12,
                               (int)((ulong)local_12 >> 0x10));
        puVar3 = (ulong *)puVar8;
      }
      else {
        puVar8 = (ulong *)FUN_1218_060c((local_16 - local_1a) + local_8,&local_12,unaff_SS);
        puVar3 = (ulong *)puVar8;
      }
      if (0 < *(int *)((int)plVar9 + 2)) {
        puVar3 = (ulong *)FUN_10d8_0b10('\x01',(int)local_16,(int)((ulong)local_16 >> 0x10),local_12
                                        ,param_1);
      }
    }
  }
  return puVar3;
}


