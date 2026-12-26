property pListURLs, pDebug, pAutoLoad, pURL, pInitializeDone, pWaitingList, pDispatchedListURL, pDispatchedListNetID

on getPropertyDescriptionList
  set description to [:]
  addProp(description, #pListURLs, [#default: member 1, #format: #field, #comment: "Member name of URL list:"])
  addProp(description, #pDebug, [#default: 0, #format: #boolean, #comment: "Debug:"])
  addProp(description, #pAutoLoad, [#default: #AutoLoad, #format: #symbol, #comment: "AutoLoad URL:", #range: [#AutoLoad, #Manual]])
  addProp(description, #pURL, [#default: "http://", #format: #string, #comment: "Target URL for AutoLoad:"])
  return description
end

on beginSprite me
  set pInitializeDone to 0
end

on exitFrame me
  if not pInitializeDone = 1 then
    InitializeNetList()
    cursor(4)
    set pInitializeDone to 1
  end if
  if NetDoneLIst() > 0 then
    go(the frame)
  else
    if pAutoLoad = 1 then
      cursor(0)
      gotoNetPage(pURL)
    else
      go("done")
      cursor(0)
    end if
  end if
end

on InitializeNetList me
  set pWaitingList to []
  set pDispatchedListURL to []
  set pDispatchedListNetID to []
  repeat with i = 1 to the lineCount of member pListURLs
    set theLine to line i of (field pListURLs)
    append(pWaitingList, theLine)
  end repeat
  if pDebug = 1 then
    put "List of assets to preload" & RETURN & pWaitingList & RETURN
  end if
end

on NetDoneLIst me
  repeat with iListasset = 1 to count(pDispatchedListURL)
    if netDone(getAt(pDispatchedListNetID, iListasset)) then
      if pDebug = 1 then
        put "Asset Received:" & getAt(pDispatchedListURL, iListasset)
      end if
      deleteAt(pDispatchedListURL, iListasset)
      deleteAt(pDispatchedListNetID, iListasset)
    end if
  end repeat
  set iCOuntDispatch to min(count(pWaitingList), 4 - count(pDispatchedListURL))
  repeat with iFreeSpot = 1 to iCOuntDispatch
    set getMe to getAt(pWaitingList, 1)
    if pDebug = 1 then
      put "Asset Preloading", getMe
    end if
    preloadNetThing(getMe)
    append(pDispatchedListURL, getAt(pWaitingList, 1))
    append(pDispatchedListNetID, getLatestNetID())
    deleteAt(pWaitingList, 1)
  end repeat
  set netDoneListCount to count(pDispatchedListURL) + count(pWaitingList)
  if pDebug = 1 then
    put "Assets remaining to process:", netDoneListCount
  end if
  return netDoneListCount
end

on getBehaviorDescription
  return "Preloads a file from the internet to the disk cache so it can be used later without a download delay. Loads the file while the current movie continues playing. After an item is preloaded, it can be displayed immediately because it is taken from the local browser’s cache rather than from the network. " & RETURN & "PARAMETERS:" & RETURN & "• Channel Number of Field - this is the field that will contain the list"
end
