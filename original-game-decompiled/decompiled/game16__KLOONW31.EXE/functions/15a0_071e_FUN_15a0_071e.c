
/* ==== FUN_15a0_071e @ 15a0:071e ==== 
 * signature: ulong __stdcall16near FUN_15a0_071e(undefined4 param_1, uint param_2, uint param_3)
 * body: 15a0:071e-15a0:0763
 */

ulong FUN_15a0_071e(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = param_3 * 2 + (uint)CARRY2(param_2,param_2);
  uVar1 = (uint)(CARRY2(param_3,param_3) || CARRY2(param_3 * 2,(uint)CARRY2(param_2,param_2)));
  uVar2 = param_2 * 4 + uVar1;
  uVar1 = (uint)(CARRY2(param_2 * 2,param_2 * 2) || CARRY2(param_2 * 4,uVar1));
  uVar4 = uVar3 * 2 + uVar1;
  uVar1 = (uint)(CARRY2(uVar3,uVar3) || CARRY2(uVar3 * 2,uVar1));
  uVar3 = uVar2 * 2 + uVar1;
  uVar1 = (uint)(CARRY2(uVar2,uVar2) || CARRY2(uVar2 * 2,uVar1));
  iVar5 = (uVar4 * 2 + uVar1) * 2 +
          (uint)(CARRY2(uVar3,uVar3) ||
                CARRY2(uVar3 * 2,(uint)(CARRY2(uVar4,uVar4) || CARRY2(uVar4 * 2,uVar1))));
  return CONCAT22(iVar5,(uint)(byte)~*(byte *)((CONCAT11((char)((uint)iVar5 >> 8),(byte)param_2 >> 4
                                                        ) & 0xfff | param_2 >> 8 & 0xf0) +
                                              (int)param_1)) & 0xfffffff;
}


