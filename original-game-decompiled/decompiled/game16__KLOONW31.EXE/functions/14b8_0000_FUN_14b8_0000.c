
/* ==== FUN_14b8_0000 @ 14b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0000(int * param_1)
 * body: 14b8:0000-14b8:014d
 */

void __stdcall16far FUN_14b8_0000(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
                    /* Segment:    152
                       Offset:     0016f100
                       Length:     07ec
                       Min Alloc:  07ec
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar5 = (undefined2 *)FUN_1618_1e92(0,0,param_1);
  uVar4 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar3 = (undefined2 *)puVar5;
  iVar1 = *param_1;
  iVar2 = ((int *)param_1)[1];
  *(undefined2 *)(iVar1 + 4) = 0xfffd;
  *(undefined2 *)(iVar1 + 6) = 0xffff;
  *puVar5 = 0x14;
  puVar3[1] = 0;
  puVar3[2] = 0x14;
  puVar3[3] = 0;
  puVar3[6] = 0xb;
  puVar3[7] = 0x18;
  puVar3[8] = 0x7e;
  *(undefined1 *)(puVar3 + 9) = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(undefined1 *)((int)puVar3 + 0x13) = 0;
  return;
}


