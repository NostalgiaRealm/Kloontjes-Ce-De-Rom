
/* ==== FUN_15f0_4d90 @ 15f0:4d90 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4d90(char param_1, int * param_2)
 * body: 15f0:4d90-15f0:4e66;15f0:4e68-15f0:4e80
 */

void __stdcall16far FUN_15f0_4d90(char param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_1a;
  long local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 uStack_a;
  ulong local_6;
  
  local_1a = (int *)CONCAT22(DAT_1628_1d9c,(int *)0xbcc2);
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_1a * 8 - *piVar1);
  local_16 = *(long *)(iVar2 + 8);
  uStack_12 = *(undefined4 *)(iVar2 + 0xc);
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_1a * 8 - *piVar1);
  local_e = *(undefined4 *)(iVar2 + 0x10);
  uStack_a = *(undefined4 *)(iVar2 + 0x14);
  FUN_1068_033c((byte *)&local_16,unaff_SS);
  FUN_1068_033c((byte *)&local_e,unaff_SS);
  if (param_1 == '\0') {
    FUN_1170_01d4((long *)CONCAT22(unaff_SS,&local_16),(undefined4 *)(int *)param_2,param_2._2_2_);
  }
  else {
    FUN_15f0_4ae4((ulong *)CONCAT22(unaff_SS,&local_6),(long *)CONCAT22(unaff_SS,&local_16),param_2)
    ;
    FUN_11e8_02c0((undefined2 *)CONCAT22(unaff_SS,&local_16),(uint)local_6,(int)(local_6 >> 0x10),
                  (undefined4 *)(int *)param_2,param_2._2_2_);
  }
  FUN_1180_0648();
  return;
}


