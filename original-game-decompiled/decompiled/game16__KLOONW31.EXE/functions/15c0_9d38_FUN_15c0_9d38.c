
/* ==== FUN_15c0_9d38 @ 15c0:9d38 ==== 
 * signature: undefined __stdcall16far FUN_15c0_9d38(undefined2 param_1, undefined2 param_2)
 * body: 15c0:9d38-15c0:9de3
 */

void __stdcall16far FUN_15c0_9d38(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_360 [260];
  char local_25c [256];
  char local_15c [256];
  char local_5c [82];
  undefined1 local_a [4];
  char local_6 [4];
  
  DAT_1628_2be8 = param_2;
  DAT_1628_2c00 = 0;
  puVar3 = (undefined1 *)((int)(undefined8 *)&DAT_1628_1d16 + 2);
  uVar2 = 0x500;
  do {
    LOADSTRING(unaff_CS,4,local_a,unaff_SS,uVar2);
    uVar1 = DAT_1628_1bea;
    *puVar3 = local_a[0];
    unaff_CS = 0x1778;
    LOADSTRING(0x1778,0x40,puVar3 + 2,uVar1,uVar2 + 1);
    puVar3 = puVar3 + 0x48;
    uVar2 = uVar2 + 2;
  } while (uVar2 < 0x504);
  FUN_1298_04c4(0x16201d12,0x16201dea);
  GETMODULEFILENAME((undefined2 *)&DAT_1628_1298,0x104,local_360,unaff_SS);
  FUN_1008_2316((char *)CONCAT22(unaff_SS,local_360),(char *)CONCAT22(unaff_SS,local_6),
                (char *)CONCAT22(unaff_SS,local_25c),(char *)CONCAT22(unaff_SS,local_5c),
                (char *)CONCAT22(unaff_SS,local_15c));
  FUN_15c0_9836(param_1,(char *)CONCAT22(unaff_SS,local_5c));
  return;
}


