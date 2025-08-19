enum @MODPREFIX_LogLevel
{
	INFO,
	DEBUG,
	WARNING,
	ERROR
}

class @MODPREFIX_PluginLogger : PluginBase 
{
	/*
		Declare and init variables
	*/
	protected const string m_Prefix = "[@Modname]";
	protected const string m_LogsPath = "$profile:@Modname/Logs/";
	protected string m_FilePath;
	
	protected bool m_SuppressLogs;
	
    void @MODPREFIX_PluginLogger() 
	{
		if (CF_Directory.CreateDirectory(m_LogsPath))
		{
			@MODPREFIXPrint(@MODPREFIX_LogLevel.DEBUG, "Log folder created!");
		}
		
		m_FilePath = m_LogsPath + GetCurrentDate() + ".txt";
		
		@MODPREFIXPrint(@MODPREFIX_LogLevel.DEBUG, "Session logfile: " + m_FilePath);
		
		@MODPREFIXLog(@MODPREFIX_LogLevel.INFO, "SESSION START");
    }
	
	void ~@MODPREFIX_PluginLogger() 
	{
		@MODPREFIXLog(@MODPREFIX_LogLevel.INFO, "SESSION END");
    }
	
	/*
		Print the message
	*/
	void @MODPREFIXPrint(@MODPREFIX_LogLevel logLevel, string message)
	{
		string msg = m_Prefix + GetLogPrefix(logLevel) + " " + message;
		Print(msg);
	}
	
	void @MODPREFIXLog(@MODPREFIX_LogLevel logLevel, string message, bool doPrint = false)
	{
		if (GetGame().IsClient())
			return;
		
		if (m_SuppressLogs) 
			return;
		
		
		if (doPrint)
			@MODPREFIXPrint(logLevel, message);
		
		FileHandle fileHandle = OpenFile(m_FilePath, FileMode.APPEND);
		if (fileHandle != 0)
		{
			string msg = GetCurrentDateAndTimePretty() + GetLogPrefix(logLevel) + " " + message;
			FPrintln(fileHandle, msg);
			CloseFile(fileHandle);
		}
	}
	
	string GetLogPrefix(@MODPREFIX_LogLevel logLevel)
	{
		string prefix;
		
		switch (logLevel)
		{
			case @MODPREFIX_LogLevel.INFO:
				prefix = "[INFO]";
				break;
			case @MODPREFIX_LogLevel.DEBUG:
				prefix = "[DEBUG]";
				break;
			case @MODPREFIX_LogLevel.WARNING:
				prefix = "[WARNING]";
				break;
			case @MODPREFIX_LogLevel.ERROR:
				prefix = "[ERROR]";
				break;
		}
		
		return prefix;
	}

	string GetCurrentDateAndTimePretty()
	{
		return "[" + GetCurrentDate() + " " + GetCurrentTime() + "]";
	}
	
	string GetCurrentTime()
	{
		int hours, minutes, seconds;
		string h, m, s; 
		GetHourMinuteSecond(hours, minutes, seconds);
		
		h = hours.ToString();
		m = minutes.ToString();
		s = seconds.ToString();
		
		if (hours < 10)
		{
			h = "0" + h;
		}
		
		if (minutes < 10)
		{
			m = "0" + m;
		}
		
		if (seconds < 10)
		{
			s = "0" + s;
		}
		
		return h + ":" + m + ":" + s;
	}
	
	string GetCurrentDate()
	{	
		int days, months, years;
		string d, m, y;
		GetYearMonthDay(years, months, days);
		
		d = days.ToString();
		m = months.ToString();
		y = years.ToString();
		
		if (days < 10)
		{
			d = "0" + d;
		}
		
		if (months < 10)
		{
			m = "0" + m;
		}
		
		if (years < 10)
		{
			y = "0" + y;
		}
		
		return y + "-" + m + "-" + d;
	}
	
	string GetCurrentDateAndTimePathFriendly()
	{		
		return GetCurrentDate() + "_" + GetCurrentTime();
	}
	
	string GetCurrentDateAndTime()
	{
		return GetCurrentDate() + "-" + GetCurrentTime();
	}
};

/*
	Global getter for the logger plugin
*/
@MODPREFIX_PluginLogger Get@MODPREFIXPluginLogger() 
{
    return @MODPREFIX_PluginLogger.Cast(GetPlugin(@MODPREFIX_PluginLogger));
}