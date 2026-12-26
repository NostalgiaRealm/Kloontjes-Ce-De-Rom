
/* ==== FUN_15d0_ca56 @ 15d0:ca56 ==== 
 * signature: int __stdcall16far FUN_15d0_ca56(undefined2 param_1, long * param_2, undefined2 param_3)
 * body: 15d0:ca56-15d0:cad7;15d0:cada-15d0:cb0a;15d0:cb0c-15d0:cb7b
 */

/* WARNING: Removing unreachable block (ram,0x15d0cb02) */

int __stdcall16far FUN_15d0_ca56(undefined2 param_1,long *param_2,undefined2 param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined2 unaff_SS;
  long lVar4;
  uint in_stack_00000012;
  int in_stack_00000014;
  long *in_stack_00000016;
  uint uVar5;
  char local_10e [262];
  undefined4 local_8;
  char local_3;
  
  *param_2 = 0;
  uVar5 = (uint)((ulong)in_stack_00000016 >> 0x10);
  FUN_1608_32ec(0x104,(char *)CONCAT22(unaff_SS,local_10e),(long *)in_stack_00000016,uVar5);
  local_3 = '\0';
  local_8 = 0;
  iVar2 = FUN_11c0_0084(param_2,param_3,in_stack_00000016);
  if (iVar2 != 0) goto LAB_15d0_cb52;
  bVar1 = FUN_10c8_0000((long *)in_stack_00000016,uVar5);
  if (bVar1) {
    iVar2 = FUN_1078_0578(&local_8,unaff_SS,*param_2);
    if (iVar2 != 0) goto LAB_15d0_cb52;
    bVar1 = FUN_1398_0236(*param_2);
    if (bVar1) {
      iVar2 = -0x2d;
      goto LAB_15d0_cb52;
    }
    local_3 = '\x01';
  }
  lVar4 = FUN_1398_024c(*param_2);
  bVar3 = (byte)(in_stack_00000012 - (uint)local_8 >> 8);
  if (CONCAT22(((in_stack_00000014 - local_8._2_2_) - (uint)(in_stack_00000012 < (uint)local_8)) +
               (uint)(0xf7 < bVar3),CONCAT11(bVar3 + 8,(char)(in_stack_00000012 - (uint)local_8))) <
      lVar4) {
    if (((local_3 == '\0') || (iVar2 = FUN_1398_020a(*param_2), iVar2 == 0)) &&
       (iVar2 = FUN_1398_01ac(*param_2), iVar2 == 0)) {
      FUN_11c0_0586('\x03',*param_2);
      iVar2 = FUN_11c0_0164(*param_2);
    }
  }
  else {
    iVar2 = -0x22;
  }
LAB_15d0_cb52:
  if (iVar2 != 0) {
    if (*param_2 != 0) {
      FUN_11c0_002e((int)*param_2,(int)((ulong)*param_2 >> 0x10));
    }
    *param_2 = 0;
  }
  return iVar2;
}


