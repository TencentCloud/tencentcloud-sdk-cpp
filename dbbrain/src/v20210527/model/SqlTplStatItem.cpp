/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/dbbrain/v20210527/model/SqlTplStatItem.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

SqlTplStatItem::SqlTplStatItem() :
    m_sqlTplHasBeenSet(false),
    m_sqlTypeHasBeenSet(false),
    m_sqlExampleHasBeenSet(false),
    m_schemaExampleHasBeenSet(false),
    m_countHasBeenSet(false),
    m_runningHasBeenSet(false),
    m_timeSumHasBeenSet(false),
    m_timeMaxHasBeenSet(false),
    m_timeAvgHasBeenSet(false)
{
}

CoreInternalOutcome SqlTplStatItem::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("SqlTpl") && !value["SqlTpl"].IsNull())
    {
        if (!value["SqlTpl"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.SqlTpl` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlTpl = string(value["SqlTpl"].GetString());
        m_sqlTplHasBeenSet = true;
    }

    if (value.HasMember("SqlType") && !value["SqlType"].IsNull())
    {
        if (!value["SqlType"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.SqlType` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlType = string(value["SqlType"].GetString());
        m_sqlTypeHasBeenSet = true;
    }

    if (value.HasMember("SqlExample") && !value["SqlExample"].IsNull())
    {
        if (!value["SqlExample"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.SqlExample` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_sqlExample = string(value["SqlExample"].GetString());
        m_sqlExampleHasBeenSet = true;
    }

    if (value.HasMember("SchemaExample") && !value["SchemaExample"].IsNull())
    {
        if (!value["SchemaExample"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.SchemaExample` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_schemaExample = string(value["SchemaExample"].GetString());
        m_schemaExampleHasBeenSet = true;
    }

    if (value.HasMember("Count") && !value["Count"].IsNull())
    {
        if (!value["Count"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.Count` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_count = value["Count"].GetInt64();
        m_countHasBeenSet = true;
    }

    if (value.HasMember("Running") && !value["Running"].IsNull())
    {
        if (!value["Running"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.Running` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_running = value["Running"].GetInt64();
        m_runningHasBeenSet = true;
    }

    if (value.HasMember("TimeSum") && !value["TimeSum"].IsNull())
    {
        if (!value["TimeSum"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.TimeSum` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeSum = value["TimeSum"].GetInt64();
        m_timeSumHasBeenSet = true;
    }

    if (value.HasMember("TimeMax") && !value["TimeMax"].IsNull())
    {
        if (!value["TimeMax"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.TimeMax` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeMax = value["TimeMax"].GetInt64();
        m_timeMaxHasBeenSet = true;
    }

    if (value.HasMember("TimeAvg") && !value["TimeAvg"].IsNull())
    {
        if (!value["TimeAvg"].IsInt64())
        {
            return CoreInternalOutcome(Core::Error("response `SqlTplStatItem.TimeAvg` IsInt64=false incorrectly").SetRequestId(requestId));
        }
        m_timeAvg = value["TimeAvg"].GetInt64();
        m_timeAvgHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void SqlTplStatItem::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_sqlTplHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlTpl";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlTpl.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlTypeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlType";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlType.c_str(), allocator).Move(), allocator);
    }

    if (m_sqlExampleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SqlExample";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_sqlExample.c_str(), allocator).Move(), allocator);
    }

    if (m_schemaExampleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SchemaExample";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_schemaExample.c_str(), allocator).Move(), allocator);
    }

    if (m_countHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Count";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_count, allocator);
    }

    if (m_runningHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Running";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_running, allocator);
    }

    if (m_timeSumHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeSum";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeSum, allocator);
    }

    if (m_timeMaxHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeMax";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeMax, allocator);
    }

    if (m_timeAvgHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TimeAvg";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_timeAvg, allocator);
    }

}


string SqlTplStatItem::GetSqlTpl() const
{
    return m_sqlTpl;
}

void SqlTplStatItem::SetSqlTpl(const string& _sqlTpl)
{
    m_sqlTpl = _sqlTpl;
    m_sqlTplHasBeenSet = true;
}

bool SqlTplStatItem::SqlTplHasBeenSet() const
{
    return m_sqlTplHasBeenSet;
}

string SqlTplStatItem::GetSqlType() const
{
    return m_sqlType;
}

void SqlTplStatItem::SetSqlType(const string& _sqlType)
{
    m_sqlType = _sqlType;
    m_sqlTypeHasBeenSet = true;
}

bool SqlTplStatItem::SqlTypeHasBeenSet() const
{
    return m_sqlTypeHasBeenSet;
}

string SqlTplStatItem::GetSqlExample() const
{
    return m_sqlExample;
}

void SqlTplStatItem::SetSqlExample(const string& _sqlExample)
{
    m_sqlExample = _sqlExample;
    m_sqlExampleHasBeenSet = true;
}

bool SqlTplStatItem::SqlExampleHasBeenSet() const
{
    return m_sqlExampleHasBeenSet;
}

string SqlTplStatItem::GetSchemaExample() const
{
    return m_schemaExample;
}

void SqlTplStatItem::SetSchemaExample(const string& _schemaExample)
{
    m_schemaExample = _schemaExample;
    m_schemaExampleHasBeenSet = true;
}

bool SqlTplStatItem::SchemaExampleHasBeenSet() const
{
    return m_schemaExampleHasBeenSet;
}

int64_t SqlTplStatItem::GetCount() const
{
    return m_count;
}

void SqlTplStatItem::SetCount(const int64_t& _count)
{
    m_count = _count;
    m_countHasBeenSet = true;
}

bool SqlTplStatItem::CountHasBeenSet() const
{
    return m_countHasBeenSet;
}

int64_t SqlTplStatItem::GetRunning() const
{
    return m_running;
}

void SqlTplStatItem::SetRunning(const int64_t& _running)
{
    m_running = _running;
    m_runningHasBeenSet = true;
}

bool SqlTplStatItem::RunningHasBeenSet() const
{
    return m_runningHasBeenSet;
}

int64_t SqlTplStatItem::GetTimeSum() const
{
    return m_timeSum;
}

void SqlTplStatItem::SetTimeSum(const int64_t& _timeSum)
{
    m_timeSum = _timeSum;
    m_timeSumHasBeenSet = true;
}

bool SqlTplStatItem::TimeSumHasBeenSet() const
{
    return m_timeSumHasBeenSet;
}

int64_t SqlTplStatItem::GetTimeMax() const
{
    return m_timeMax;
}

void SqlTplStatItem::SetTimeMax(const int64_t& _timeMax)
{
    m_timeMax = _timeMax;
    m_timeMaxHasBeenSet = true;
}

bool SqlTplStatItem::TimeMaxHasBeenSet() const
{
    return m_timeMaxHasBeenSet;
}

int64_t SqlTplStatItem::GetTimeAvg() const
{
    return m_timeAvg;
}

void SqlTplStatItem::SetTimeAvg(const int64_t& _timeAvg)
{
    m_timeAvg = _timeAvg;
    m_timeAvgHasBeenSet = true;
}

bool SqlTplStatItem::TimeAvgHasBeenSet() const
{
    return m_timeAvgHasBeenSet;
}

