local Players = game:GetService("Players")
local TweenService = game:GetService("TweenService")

local lp = Players.LocalPlayer
local gui = lp:WaitForChild("PlayerGui")

local screen = Instance.new("ScreenGui")
screen.Name = "wm"
screen.ResetOnSpawn = false
screen.DisplayOrder = 999
screen.ZIndexBehavior = Enum.ZIndexBehavior.Sibling
screen.IgnoreGuiInset = true
screen.Parent = gui

local holder = Instance.new("Frame")
holder.Size = UDim2.new(0, 400, 0, 72)
holder.Position = UDim2.new(0.5, -200, 0, 87)
holder.BackgroundTransparency = 1
holder.BorderSizePixel = 0
holder.Parent = screen

local function makeLabel(text, yPos)
	local lbl = Instance.new("TextLabel")
	lbl.Size = UDim2.new(1, 0, 0, 24)
	lbl.Position = UDim2.new(0, 0, 0, yPos)
	lbl.BackgroundTransparency = 1
	lbl.Text = text
	lbl.TextColor3 = Color3.fromRGB(255, 0, 0)
	lbl.TextStrokeTransparency = 0
	lbl.TextStrokeColor3 = Color3.fromRGB(0, 0, 0)
	lbl.Font = Enum.Font.GothamBlack
	lbl.TextSize = 17
	lbl.TextXAlignment = Enum.TextXAlignment.Center
	lbl.Parent = holder
	return lbl
end

local line1 = makeLabel("discord.gg/rivalsconfigs", 0)
local line2 = makeLabel("follow!", 24)
local line3 = makeLabel("SCRIPTS : Unnamed Enhancements", 48)

local colors = {
	Color3.fromRGB(255, 0, 0),
	Color3.fromRGB(255, 80, 0),
	Color3.fromRGB(255, 210, 0),
	Color3.fromRGB(160, 255, 0),
	Color3.fromRGB(0, 255, 90),
	Color3.fromRGB(0, 255, 220),
	Color3.fromRGB(0, 150, 255),
	Color3.fromRGB(80, 0, 255),
	Color3.fromRGB(210, 0, 255),
	Color3.fromRGB(255, 0, 120),
}

local idx = 1
local tweenInfo = TweenInfo.new(3, Enum.EasingStyle.Sine, Enum.EasingDirection.InOut)

local function shiftColor()
	idx = idx % #colors + 1
	local col = colors[idx]
	TweenService:Create(line1, tweenInfo, { TextColor3 = col }):Play()
	TweenService:Create(line2, tweenInfo, { TextColor3 = col }):Play()
	TweenService:Create(line3, tweenInfo, { TextColor3 = col }):Play()
end

while true do
	task.wait(6)
	shiftColor()
end


game:GetService("Players").LocalPlayer.OnTeleport:Connect(function(State)
    if State == Enum.TeleportState.Started then
        queue_on_teleport('local a=game:GetService("Players")local b=game:GetService("TweenService")local c=a.LocalPlayer;local d=c:WaitForChild("PlayerGui")local e=Instance.new("ScreenGui")e.Name="wm"e.ResetOnSpawn=false;e.DisplayOrder=999;e.ZIndexBehavior=Enum.ZIndexBehavior.Sibling;e.IgnoreGuiInset=true;e.Parent=d;local f=Instance.new("Frame")f.Size=UDim2.new(0,400,0,72)f.Position=UDim2.new(0.5,-200,0,87)f.BackgroundTransparency=1;f.BorderSizePixel=0;f.Parent=e;local function g(h,i)local j=Instance.new("TextLabel")j.Size=UDim2.new(1,0,0,24)j.Position=UDim2.new(0,0,0,i)j.BackgroundTransparency=1;j.Text=h;j.TextColor3=Color3.fromRGB(255,0,0)j.TextStrokeTransparency=0;j.TextStrokeColor3=Color3.fromRGB(0,0,0)j.Font=Enum.Font.GothamBlack;j.TextSize=17;j.TextXAlignment=Enum.TextXAlignment.Center;j.Parent=f;return j end;local k=g("discord.gg/rivalsconfigs",0)local l=g("follow!",24)local m=g("SCRIPTS : Unnamed Enhancements",48)local n={Color3.fromRGB(255,0,0),Color3.fromRGB(255,80,0),Color3.fromRGB(255,210,0),Color3.fromRGB(160,255,0),Color3.fromRGB(0,255,90),Color3.fromRGB(0,255,220),Color3.fromRGB(0,150,255),Color3.fromRGB(80,0,255),Color3.fromRGB(210,0,255),Color3.fromRGB(255,0,120)}local o=1;local p=TweenInfo.new(3,Enum.EasingStyle.Sine,Enum.EasingDirection.InOut)local function q()o=o%#n+1;local r=n[o]b:Create(k,p,{TextColor3=r}):Play()b:Create(l,p,{TextColor3=r}):Play()b:Create(m,p,{TextColor3=r}):Play()end;while true do task.wait(6)q()end')
    end
end)
