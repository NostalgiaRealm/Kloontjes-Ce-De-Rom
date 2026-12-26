
/* ==== FUN_15c8_7956 @ 15c8:7956 ==== 
 * signature: uint * __stdcall16far FUN_15c8_7956(ulong * param_1, int param_2)
 * body: 15c8:7956-15c8:7aac
 */

uint * __stdcall16far FUN_15c8_7956(ulong *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_32;
  int local_2e [10];
  uint *local_1a;
  uint *local_16;
  undefined2 local_10;
  long local_e;
  long local_a;
  uint local_4;
  
  local_1a = (uint *)0x0;
  uVar4 = (undefined2)(*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  puVar1 = (undefined4 *)*(undefined2 *)(iVar3 + 0x3e);
  local_10 = *(undefined2 *)(iVar3 + 0x40);
  local_a = FUN_1018_03ac((undefined4 *)CONCAT22(local_10,puVar1));
  local_32 = (ulong *)CONCAT22(param_2,param_1);
  FUN_10a8_16c8(local_2e,unaff_SS,param_1,param_2);
  FUN_15d0_ac4a(local_32,(long)*(int *)((int)*local_32 + 0x3c),0);
  local_1a = FUN_1378_2bae((long *)param_1,param_2);
  local_e = FUN_1018_03ac(local_1a);
  FUN_10a8_1672(local_2e,unaff_SS,param_1,param_2);
  local_16 = FUN_1078_039c(local_a + local_e + 0xc);
  *(undefined2 *)0x4656 = DAT_1628_11b2;
  cVar2 = FUN_15d0_a1a8();
  if (cVar2 != '\0') {
    FUN_15d0_964e((long *)&local_16,unaff_SS);
    FUN_15d0_964e((long *)&local_1a,unaff_SS);
    return (uint *)0x0;
  }
  FUN_1120_0a98(local_a,(undefined2 *)
                        CONCAT22((int)((ulong)*(undefined4 *)local_16 >> 0x10),
                                 (undefined2 *)((int)*(undefined4 *)local_16 + 0xc)),
                (undefined2 *)*puVar1);
  FUN_1120_0a98(local_e,(undefined2 *)
                        CONCAT22((int)((ulong)*(undefined4 *)local_16 >> 0x10),
                                 (undefined2 *)((int)*(undefined4 *)local_16 + (int)local_a + 0xc)),
                *(undefined2 **)local_1a);
  puVar1 = (undefined4 *)*local_16;
  local_4 = ((uint *)local_16)[1];
  *puVar1 = 0xc;
  puVar1[1] = local_a;
  puVar1[2] = local_e;
  FUN_15d0_964e((long *)&local_1a,unaff_SS);
  return local_16;
}


