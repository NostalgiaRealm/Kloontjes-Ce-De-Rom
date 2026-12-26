
/* ==== FUN_1450_1760 @ 1450:1760 ==== 
 * signature: undefined __stdcall16far FUN_1450_1760(uint * param_1, uint param_2)
 * body: 1450:1760-1450:17ac
 */

void __stdcall16far FUN_1450_1760(uint *param_1,uint param_2)

{
  *param_1 = -(uint)((param_2 & 0x800) != 0) & 4 |
             -(uint)((param_2 & 0x100) != 0) & 2 | -(uint)((param_2 & 0x100) != 0) & 8 |
             (uint)((param_2 & 0x200) != 0);
  ((uint *)param_1)[1] = 0;
  return;
}


