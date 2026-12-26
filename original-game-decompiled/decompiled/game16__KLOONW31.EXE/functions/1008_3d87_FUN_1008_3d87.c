
/* ==== FUN_1008_3d87 @ 1008:3d87 ==== 
 * signature: uint __cdecl16near FUN_1008_3d87(undefined2 param_1, uint param_2)
 * body: 1008:3d87-1008:3db1
 */

uint __cdecl16near FUN_1008_3d87(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined1 *puVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 local_a [10];
  
  puVar3 = local_a;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  uVar2 = *(uint *)(puVar3 + 8) & 0x7fff;
  if ((0x4019 < uVar2) && (*(undefined1 *)(unaff_BP + -0x11) = 6, 0x401d < uVar2)) {
    *(undefined1 *)(unaff_BP + -0x11) = 5;
    if (*(char *)(unaff_BP + -0x11) < '\x01') {
      *(undefined1 *)(unaff_BP + -0x11) = 1;
    }
    return param_2;
  }
  return uVar2;
}


