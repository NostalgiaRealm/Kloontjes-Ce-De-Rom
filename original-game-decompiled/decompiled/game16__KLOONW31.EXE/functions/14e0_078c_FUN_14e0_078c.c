
/* ==== FUN_14e0_078c @ 14e0:078c ==== 
 * signature: undefined __stdcall16far FUN_14e0_078c(undefined4 * param_1, int param_2)
 * body: 14e0:078c-14e0:07a0;14e0:07a2-14e0:07a6;14e0:07a8-14e0:07d6
 */

void __stdcall16far FUN_14e0_078c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_108 [262];
  
  if (param_2 == -1) {
    iVar1 = 0x5e;
  }
  else if ((param_2 == 0) || (param_2 != 1)) {
    iVar1 = 0x49;
  }
  else {
    iVar1 = 0xac;
  }
  FUN_14f0_0386((char *)CONCAT22(unaff_SS,local_108),iVar1,(undefined4 *)*(undefined4 *)0xbcce);
  FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(undefined4 *)param_1,
                (int)((ulong)param_1 >> 0x10));
  return;
}


