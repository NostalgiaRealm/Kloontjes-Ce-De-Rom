
/* ==== FUN_1490_01e8 @ 1490:01e8 ==== 
 * signature: undefined __stdcall16far FUN_1490_01e8(char param_1, ulong * param_2, undefined4 param_3, long * param_4, long * param_5)
 * body: 1490:01e8-1490:0228;1490:022a-1490:02db
 */

void __stdcall16far
FUN_1490_01e8(char param_1,ulong *param_2,undefined4 param_3,long *param_4,long *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  uint *unaff_SS;
  ulong *puVar3;
  int local_8a [61];
  ulong local_10;
  undefined4 uStack_c;
  uint local_8;
  undefined2 local_4;
  
  local_8 = -(uint)(param_1 != '\0') & 0x40;
  FUN_1120_0bea(0x12,(undefined2 *)param_4);
  FUN_1120_0bea(0x7a,(int *)CONCAT22(unaff_SS,local_8a));
  if (param_5 == (long *)0x0) {
    *(undefined2 *)0x4656 = 0xff94;
  }
  else {
    uVar1 = *(undefined2 *)((int)(long *)param_5 + 2);
    local_10 = *(ulong *)((int)*param_5 + 6);
    uStack_c = *(undefined4 *)((int)*param_5 + 10);
    FUN_1490_0088('\x01',(int *)CONCAT22(unaff_SS,local_8a),(ulong *)CONCAT22((int)param_3,param_2),
                  (int)((ulong)param_3 >> 0x10),(ulong *)CONCAT22(unaff_SS,&local_10),param_4);
    uVar2 = local_8;
    if (*(int *)0x4656 == 0) {
      puVar3 = FUN_1608_4a2e((long *)param_4,(int)((ulong)param_4 >> 0x10));
      local_4 = (undefined2)((ulong)puVar3 >> 0x10);
      FUN_1490_0c10();
      FUN_1490_0abe((ulong *)0x0,(ulong)uVar2 << 0x10,(ulong *)CONCAT22(unaff_SS,&local_10),
                    (ulong *)CONCAT22(unaff_SS,&local_10),(ulong *)CONCAT22(local_4,(ulong *)puVar3)
                    ,(long *)*param_5);
      FUN_1490_0c14();
      FUN_1608_4a76();
      goto LAB_1490_02bb;
    }
  }
  FUN_1608_4a7a(param_4);
LAB_1490_02bb:
  FUN_1490_0184(local_8a,unaff_SS);
  if (param_5 != (long *)0x0) {
    FUN_1080_090a(param_5);
  }
  return;
}


