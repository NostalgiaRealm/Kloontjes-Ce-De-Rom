
/* ==== FUN_15e8_0c46 @ 15e8:0c46 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0c46(char param_1, ulong * param_2, undefined4 param_3, ulong * param_4, long * param_5, undefined4 * param_6, undefined2 param_7)
 * body: 15e8:0c46-15e8:0d34
 */

void __stdcall16far
FUN_15e8_0c46(char param_1,ulong *param_2,undefined4 param_3,ulong *param_4,long *param_5,
             undefined4 *param_6,undefined2 param_7)

{
  uint *unaff_SS;
  ulong *puVar1;
  long *plVar2;
  int local_8a [61];
  ulong local_10;
  ulong uStack_c;
  undefined2 local_6;
  uint local_4;
  
  local_4 = -(uint)(param_1 != '\0') & 0x40;
  FUN_1120_0bea(0x12,(undefined2 *)param_5);
  FUN_1120_0bea(0x7a,(int *)CONCAT22(unaff_SS,local_8a));
  if (param_4 == (ulong *)0x0) {
    param_4 = (ulong *)CONCAT22(param_7,(ulong *)((int)param_6 + 10));
  }
  local_10 = *param_4;
  uStack_c = ((ulong *)param_4)[1];
  FUN_1490_0088('\x01',(int *)CONCAT22(unaff_SS,local_8a),(ulong *)CONCAT22((int)param_3,param_2),
                (int)((ulong)param_3 >> 0x10),(ulong *)CONCAT22(unaff_SS,&local_10),param_5);
  if (*(int *)0x4656 == 0) {
    puVar1 = FUN_1608_4a2e((long *)param_5,(int)((ulong)param_5 >> 0x10));
    local_6 = (undefined2)((ulong)puVar1 >> 0x10);
    plVar2 = FUN_1608_4a2e(param_6,param_7);
    FUN_1490_0abe((ulong *)0x0,(ulong)local_4 << 0x10,(ulong *)CONCAT22(unaff_SS,&local_10),
                  (ulong *)CONCAT22(param_7,(ulong *)((int)param_6 + 10)),
                  (ulong *)CONCAT22(local_6,(ulong *)puVar1),plVar2);
    FUN_1608_4a76();
    FUN_1608_4a76();
  }
  else {
    FUN_1608_4a7a(param_5);
  }
  FUN_1490_0184(local_8a,unaff_SS);
  return;
}


