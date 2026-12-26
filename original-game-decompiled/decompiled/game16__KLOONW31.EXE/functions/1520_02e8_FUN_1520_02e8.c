
/* ==== FUN_1520_02e8 @ 1520:02e8 ==== 
 * signature: undefined2 __stdcall16far FUN_1520_02e8(undefined1 * param_1, undefined4 * param_2)
 * body: 1520:02e8-1520:0342
 */

/* WARNING: Removing unreachable block (ram,0x15200331) */

uint __stdcall16far FUN_1520_02e8(undefined1 *param_1,undefined4 *param_2)

{
  long *plVar1;
  int in_DX;
  long lVar2;
  
  plVar1 = (long *)FUN_1010_01b6(*param_2);
  if (in_DX == 0 && plVar1 == (long *)0x0) {
    ((undefined1 *)param_1)[1] = 0;
    *param_1 = 0;
    return (uint)plVar1 & 0xff00;
  }
  lVar2 = FUN_15c0_f3d4(0x106,(long)param_1 << 0x10,CONCAT22(1,param_1._2_2_),
                        (long *)CONCAT22(in_DX,plVar1));
  if (lVar2 < 1) {
    return (uint)lVar2 & 0xff00;
  }
  return CONCAT11((char)((ulong)lVar2 >> 8),1);
}


