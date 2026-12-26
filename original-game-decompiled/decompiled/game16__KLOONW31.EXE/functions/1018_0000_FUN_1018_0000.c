
/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined __stdcall16far FUN_1018_0000(undefined4 param_1)
 * body: 1018:0000-1018:00d3
 */

void __stdcall16far FUN_1018_0000(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int local_c;
  undefined2 uStack_a;
  undefined2 local_8 [3];
  
                    /* Segment:    4
                       Offset:     000e3380
                       Length:     133f
                       Min Alloc:  1340
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0xe) == -0x4000) &&
     (((DAT_1628_0e0a == 0 || (DAT_1628_0e0a != *(int *)(iVar4 + 0x34))) &&
      ((*(uint *)(iVar4 + 0x32) & 0x20) != 0)))) {
    piVar2 = *(int **)*(undefined4 *)(iVar4 + 0x2a);
    if ((*(int *)(iVar4 + 0x48) != *piVar2) || (*(int *)(iVar4 + 0x4a) != ((int *)piVar2)[1])) {
      FUN_1010_0c06((undefined2 *)CONCAT22(unaff_SS,local_8),(int *)CONCAT22(unaff_SS,&local_c),
                    param_1);
      FUN_11e8_0000(*(int *)(local_c + 0xe),param_1,
                    (int *)CONCAT22(uStack_a,(int *)(local_c + 0x28)));
      puVar3 = *(undefined2 **)*(undefined4 *)(iVar4 + 0x2a);
      uVar1 = ((undefined2 *)puVar3)[1];
      *(undefined2 *)(iVar4 + 0x48) = *puVar3;
      *(undefined2 *)(iVar4 + 0x4a) = uVar1;
    }
  }
  return;
}


