
/* ==== FUN_15c0_345a @ 15c0:345a ==== 
 * signature: undefined __stdcall16far FUN_15c0_345a(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:345a-15c0:34bf
 */

void __stdcall16far FUN_15c0_345a(undefined4 *param_1,undefined2 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_2a [38];
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)param_1[3] >> 0x10);
  iVar3 = (int)param_1[3];
  bVar1 = FUN_1050_1830(4,*(ulong *)(iVar3 + 0x20));
  if (bVar1) {
    cVar2 = FUN_15c0_24e4((undefined4 *)CONCAT22(param_2,param_1),CONCAT22(local_4,iVar3),
                          (undefined1 *)CONCAT22(unaff_SS,local_2a));
    if (cVar2 != '\0') {
      FUN_15c0_33bc(*(undefined4 *)(iVar3 + 0x26),(undefined4 *)CONCAT22(param_2,param_1),
                    (int *)*(undefined4 *)0x465c);
      FUN_1168_0876((int)local_2a,unaff_SS);
    }
  }
  return;
}


