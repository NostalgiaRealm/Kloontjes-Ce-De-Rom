
/* ==== FUN_12e8_015c @ 12e8:015c ==== 
 * signature: undefined2 __stdcall16far FUN_12e8_015c(uint param_1, byte param_2)
 * body: 12e8:015c-12e8:01c0;12e8:01c2-12e8:01c9
 */

undefined2 __stdcall16far FUN_12e8_015c(uint param_1,byte param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 local_c;
  
  iVar1 = FUN_1298_0040(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_1298_0000(param_1);
    puVar2 = (undefined2 *)(iVar1 * 2 + -0x51e0);
    local_c = (undefined2 *)CONCAT22(DAT_1628_1d5c,puVar2);
    lVar4 = GLOBALLOCK((undefined2 *)&DAT_1628_1298,*puVar2);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)((uint)param_2 * 2 + (int)lVar4);
    }
    GLOBALUNLOCK(0x1778,*local_c);
    return uVar3;
  }
  return 0;
}


