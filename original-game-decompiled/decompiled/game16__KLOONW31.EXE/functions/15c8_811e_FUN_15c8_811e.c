
/* ==== FUN_15c8_811e @ 15c8:811e ==== 
 * signature: undefined __stdcall16far FUN_15c8_811e(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:811e-15c8:81d7
 */

void __stdcall16far FUN_15c8_811e(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  ulong *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_16;
  long local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  FUN_15d0_964e((long *)((int)param_1 + 10),param_2);
  FUN_13a0_0454(1,'\x01',param_1[1]);
  lVar5 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_12),0x54455854);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  iVar2 = FUN_14d0_0000(lVar5);
  if ((char)iVar2 != '\0') {
    puVar3 = (ulong *)FUN_1060_0590();
    local_4 = uVar4;
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
    uVar1 = *(undefined4 *)((int)uVar1 + 0x52);
    FUN_1608_6fbe((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
    local_16 = (ulong *)CONCAT22(local_4,puVar3);
    FUN_1608_42f0(&local_e,unaff_SS,(ulong *)CONCAT22(local_4,puVar3));
    FUN_13f8_005e((ulong *)*(undefined4 *)((int)*param_1 + 0x10));
    FUN_15d0_a3e0((ulong *)local_e,(int)((ulong)local_e >> 0x10));
    FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
    FUN_1060_081e(local_16);
  }
  return;
}


