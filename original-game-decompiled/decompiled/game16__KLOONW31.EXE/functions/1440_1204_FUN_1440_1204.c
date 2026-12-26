
/* ==== FUN_1440_1204 @ 1440:1204 ==== 
 * signature: undefined __stdcall16far FUN_1440_1204(undefined4 * param_1)
 * body: 1440:1204-1440:127c
 */

void __stdcall16far FUN_1440_1204(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x3a);
  local_4 = *(int *)(iVar2 + 0x3c);
  if (*(char *)(iVar2 + 6) != '\0') {
    if (*(long *)(iVar2 + 0x7e) != 0) {
      FUN_1010_0404();
    }
    if (local_4 != 0 || iVar1 != 0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
      FUN_1608_6fbe((int)*(undefined4 *)0x7864,(uint *)((ulong)*(undefined4 *)0x7864 >> 0x10));
      FUN_1008_7224();
      FUN_1608_6fbe((int)local_a,(uint *)((ulong)local_a >> 0x10));
    }
  }
  return;
}


