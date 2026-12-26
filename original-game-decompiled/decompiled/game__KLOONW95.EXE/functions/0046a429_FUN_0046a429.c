
/* ==== FUN_0046a429 @ 0046a429 ==== 
 * signature: bool __stdcall FUN_0046a429(byte * param_1, byte * param_2)
 * body: 0046a429-0046a44d
 */

bool FUN_0046a429(byte *param_1,byte *param_2)

{
  short sVar1;
  
  sVar1 = FUN_0046a3fc((PCNZCH)(param_1 + 1),(PCNZCH)(param_2 + 1),(ushort)*param_1,(ushort)*param_2
                      );
  return (bool)('\x01' - (sVar1 == 0));
}


