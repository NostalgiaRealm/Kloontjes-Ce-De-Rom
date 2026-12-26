
/* ==== FUN_1220_0000 @ 1220:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1220_0000(int * param_1)
 * body: 1220:0000-1220:00ba;1220:00bc-1220:00c9
 */

undefined2 __stdcall16far FUN_1220_0000(int *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  char local_7;
  
                    /* Segment:    69
                       Offset:     0011c700
                       Length:     1088
                       Min Alloc:  1088
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_7 = '\x01';
  puVar2 = (uint *)*param_1;
  iVar1 = ((int *)param_1)[1];
  if (puVar2[3] == 0xff) {
    uVar6 = 0x131e;
    puVar5 = puVar2 + 0x401;
    do {
      if (local_7 == '\0') break;
      if (((*(char *)(uVar6 + 1) != *(char *)((int)puVar5 + 1)) ||
          (*(char *)(uVar6 + 3) != *(char *)((int)puVar5 + 3))) ||
         (*(char *)(uVar6 + 5) != *(char *)((int)puVar5 + 5))) {
        local_7 = '\0';
      }
      puVar5 = puVar5 + -4;
      uVar6 = uVar6 + 6;
    } while (uVar6 < 0x1349);
    iVar4 = 0xf8;
    iVar7 = 0x1366;
    puVar5 = puVar2 + 0x21;
    puVar2 = (uint *)&UINT_1628_1620;
    do {
      if (local_7 == '\0') break;
      uVar3 = (undefined1)((uint)puVar2 >> 8);
      puVar2 = (uint *)CONCAT11(uVar3,*(char *)(iVar7 + 1));
      if (((*(char *)((int)puVar5 + 1) != *(char *)(iVar7 + 1)) ||
          (puVar2 = (uint *)CONCAT11(uVar3,*(char *)(iVar7 + 3)),
          *(char *)((int)puVar5 + 3) != *(char *)(iVar7 + 3))) ||
         (puVar2 = (uint *)CONCAT11(uVar3,*(char *)(iVar7 + 5)),
         *(char *)((int)puVar5 + 5) != *(char *)(iVar7 + 5))) {
        local_7 = '\0';
      }
      iVar7 = iVar7 + 6;
      puVar5 = puVar5 + -4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
  }
  else {
    local_7 = '\0';
  }
  return CONCAT11((char)((uint)puVar2 >> 8),local_7);
}


