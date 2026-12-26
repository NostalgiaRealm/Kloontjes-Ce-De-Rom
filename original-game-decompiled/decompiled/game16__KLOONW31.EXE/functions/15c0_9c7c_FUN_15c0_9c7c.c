
/* ==== FUN_15c0_9c7c @ 15c0:9c7c ==== 
 * signature: undefined __stdcall16far FUN_15c0_9c7c(undefined2 param_1)
 * body: 15c0:9c7c-15c0:9cd3
 */

void __stdcall16far FUN_15c0_9c7c(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar1 = *(uint *)0x9f08;
  DAT_1628_252a = param_1;
  SETMENU(unaff_CS,0);
  FUN_1610_6d90(uVar1 & 2);
  FUN_12d8_0a80((undefined2 *)CONCAT22(unaff_SS,&local_a),(undefined2 *)CONCAT22(unaff_SS,&uStack_8)
                ,(undefined2 *)CONCAT22(unaff_SS,&local_6),
                (undefined2 *)CONCAT22(unaff_SS,&uStack_4));
  FUN_1610_6fc2((int)_local_a,(int)((ulong)_local_a >> 0x10));
  FUN_1610_6d80();
  return;
}


