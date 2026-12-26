
/* ==== FUN_1000f100 @ 1000f100 ==== 
 * signature: int __thiscall FUN_1000f100(void * this, int param_1)
 * body: 1000f100-1000f1d0
 */

int __thiscall FUN_1000f100(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  code *pcVar5;
  undefined4 uVar6;
  short local_c [2];
  code *local_8;
  int local_4;
  
  iVar3 = 0;
  iVar1 = *(int *)((int)this + 0x20) + param_1 * 0x34;
  uVar2 = FUN_1000f1e0(iVar1);
  if ((uVar2 & 4) != 0) {
    iVar3 = FUN_10013480(iVar1,(int *)local_c);
    if (iVar3 == 0) {
      local_4 = FUN_10011e60(iVar1);
      uVar6 = 0;
      local_8 = *(code **)(*(int *)this + 0x28);
      pcVar5 = (code *)0xa;
      sVar4 = 0x14;
      iVar3 = (*local_8)(0x70,0,CONCAT22((short)((uint)*(undefined4 *)(iVar1 + 0x28) >> 0x10),
                                         (short)*(undefined4 *)(iVar1 + 0x28) +
                                         *(short *)(iVar1 + 0x20) + 5),
                         CONCAT22((short)((uint)*(undefined4 *)(iVar1 + 0x24) >> 0x10),
                                  (short)*(undefined4 *)(iVar1 + 0x24) + local_c[0] + -6),0x14,10,0,
                         s_msctls_updown32_1002b024,0,0);
      if (iVar3 == 0) {
        iVar3 = (*pcVar5)(0,0,CONCAT22((short)((uint)*(undefined4 *)(iVar1 + 0x28) >> 0x10),
                                       (short)*(undefined4 *)(iVar1 + 0x28) +
                                       *(short *)(iVar1 + 0x20) + 0x1e),
                          CONCAT22((short)((uint)*(undefined4 *)(iVar1 + 0x24) >> 0x10),
                                   (short)*(undefined4 *)(iVar1 + 0x24) + sVar4 + -5),uVar6,8,
                          param_1 + 0x8800,0,0x82,0);
      }
    }
  }
  return iVar3;
}


