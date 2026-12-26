
/* ==== FUN_1008_5062 @ 1008:5062 ==== 
 * signature: undefined __stdcall16near FUN_1008_5062(void)
 * body: 1008:5062-1008:50a3
 */

void FUN_1008_5062(void)

{
  code *pcVar1;
  longdouble lVar2;
  byte bVar3;
  undefined2 in_DX;
  int extraout_DX;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 in_FPUControlWord;
  longdouble in_ST0;
  
  *(undefined2 *)(unaff_BP + -6) = in_FPUControlWord;
  *(undefined2 *)(unaff_BP + -8) = CONCAT11(0x13,*(byte *)(unaff_BP + -6) | 0x38);
  iVar4 = 0x1745;
  lVar2 = (longdouble)0;
  *(undefined2 *)(unaff_BP + -0x10) = in_DX;
  *(uint *)(unaff_BP + -10) =
       (uint)NAN(in_ST0) << 8 | (uint)(in_ST0 < lVar2) << 9 | (uint)(in_ST0 != lVar2) << 10 |
       (uint)(in_ST0 == lVar2) << 0xe;
  *(undefined1 *)(unaff_BP + -0x11) = 0;
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)();
  bVar3 = (char)(*(char *)(unaff_BP + -9) << 1) >> 1;
                    /* WARNING: Could not recover jumptable at 0x100850a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*(undefined2 *)
             (extraout_DX +
              *(char *)(ulong)(iVar4 + (uint)(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')) + 0x10))
            ();
  return;
}


