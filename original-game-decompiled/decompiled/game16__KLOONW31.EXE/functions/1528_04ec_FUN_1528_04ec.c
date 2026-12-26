
/* ==== FUN_1528_04ec @ 1528:04ec ==== 
 * signature: undefined __stdcall16far FUN_1528_04ec(char param_1, long * param_2, undefined2 param_3)
 * body: 1528:04ec-1528:057d
 */

void __stdcall16far FUN_1528_04ec(char param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_4;
  
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX != 0 || iVar1 != 0) {
    if (param_1 == '\0') {
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x10) + 0x48) = 0xffff;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x10) + 0x48) = 0;
    }
    local_a = (int)*(char *)(iVar1 + 0x31);
    local_8 = local_a >> 0xf;
    local_4 = in_DX;
    FUN_1608_4394(param_1 == '\0',2,(ulong *)CONCAT22(unaff_SS,&local_a));
    *(undefined1 *)(iVar1 + 0x31) = (undefined1)local_a;
    FUN_1150_1094((ulong *)(ulong *)*(undefined4 *)(iVar1 + 0x10),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x10) >> 0x10));
    FUN_15f8_9dea(8,*param_2);
  }
  return;
}


