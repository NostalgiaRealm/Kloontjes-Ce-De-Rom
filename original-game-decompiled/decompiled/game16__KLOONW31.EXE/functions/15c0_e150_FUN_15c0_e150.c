
/* ==== FUN_15c0_e150 @ 15c0:e150 ==== 
 * signature: undefined __stdcall16far FUN_15c0_e150(void)
 * body: 15c0:e150-15c0:e1aa;15c0:e1ac-15c0:e212
 */

void __stdcall16far FUN_15c0_e150(void)

{
  undefined2 uVar1;
  long *plVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  uint unaff_SS;
  undefined4 uVar4;
  undefined4 *in_stack_0000000a;
  long local_130 [70];
  int local_18 [4];
  long local_10;
  undefined4 local_c;
  undefined2 local_8;
  uint *local_6;
  
  local_8 = 2;
  FUN_1608_3b32(0x20104,(byte *)0x0,local_130,unaff_SS);
  local_6 = FUN_1078_039c(4);
  uVar4 = FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_10),0x52475054);
  if (((int)uVar4 == 4) && ((int)((ulong)uVar4 >> 0x10) == 0)) {
    FUN_1088_050a(4,(undefined2 *)&local_c,unaff_SS,(undefined2 *)*(undefined2 **)local_6,
                  (uint)((ulong)*(undefined2 **)local_6 >> 0x10));
  }
  else {
    local_c = *(undefined4 *)0xab10;
  }
  FUN_1080_0d48((long *)(uint *)local_6,(int)((ulong)local_6 >> 0x10));
  uVar3 = extraout_DX;
  uVar1 = FUN_1490_06c2((int *)CONCAT22(unaff_SS,local_18),2,local_c,'\x01');
  if (((char)uVar1 != '\0') && (*(int *)0x4656 == 0)) {
    plVar2 = (long *)FUN_1010_0052(*in_stack_0000000a);
    FUN_13e0_0c9a(*in_stack_0000000a,plVar2,uVar3);
  }
  return;
}


