
/* ==== FUN_15c0_c670 @ 15c0:c670 ==== 
 * signature: ulong __stdcall16far FUN_15c0_c670(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:c670-15c0:c6dc;15c0:c6de-15c0:c72b
 */

ulong __stdcall16far FUN_15c0_c670(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 local_10 [2];
  int local_8;
  undefined4 local_6;
  
  local_6 = *param_1;
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
  local_8 = *(int *)((int)uVar1 + 0x20);
  if (*(long *)((int)param_1 + 0x1a) != 0) {
    local_8 = *(int *)((int)param_1 + 0x1a);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_15d0_a35c((undefined2 *)CONCAT22(unaff_SS,local_10));
  uVar4 = (undefined1)((ulong)local_6 >> 0x10);
  uVar5 = (undefined1)((ulong)local_6 >> 0x18);
  if (local_8 == 1) {
    FUN_1608_484c((undefined2 *)CONCAT13(uVar5,CONCAT12(uVar4,(int)local_6 + 0x14)),local_10,
                  unaff_SS);
  }
  else {
    FUN_1608_44b0((undefined4 *)CONCAT13(uVar5,CONCAT12(uVar4,(int)local_6 + 0x14)),local_10,
                  unaff_SS,local_8);
  }
  uVar2 = (undefined2)((ulong)local_6 >> 0x10);
  *(undefined1 *)((int)local_6 + 0x33) = (undefined1)local_8;
  FUN_15d0_954a('\x01','\0',(byte *)CONCAT22(uVar2,(byte *)((int)local_6 + 0xf)));
  uVar3 = FUN_13e0_0746(*(ulong *)0x77f8,param_1[1],(undefined4 *)DAT_1628_2592,
                        (int)((ulong)DAT_1628_2592 >> 0x10));
  return uVar3;
}


