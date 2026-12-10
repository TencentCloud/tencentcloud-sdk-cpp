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

#include <tencentcloud/databuddy/v20260715/model/GetQueryRunRsp.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Databuddy::V20260715::Model;
using namespace std;

GetQueryRunRsp::GetQueryRunRsp() :
    m_contentHasBeenSet(false),
    m_costTimeHasBeenSet(false),
    m_createTimeHasBeenSet(false),
    m_dashBoardConfHasBeenSet(false),
    m_dataHasBeenSet(false),
    m_resultFilePathHasBeenSet(false),
    m_resultSchemaHasBeenSet(false),
    m_totalCountHasBeenSet(false),
    m_dashboardConfHasBeenSet(false)
{
}

CoreInternalOutcome GetQueryRunRsp::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Content") && !value["Content"].IsNull())
    {
        if (!value["Content"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.Content` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_content = string(value["Content"].GetString());
        m_contentHasBeenSet = true;
    }

    if (value.HasMember("CostTime") && !value["CostTime"].IsNull())
    {
        if (!value["CostTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.CostTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_costTime = string(value["CostTime"].GetString());
        m_costTimeHasBeenSet = true;
    }

    if (value.HasMember("CreateTime") && !value["CreateTime"].IsNull())
    {
        if (!value["CreateTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.CreateTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_createTime = string(value["CreateTime"].GetString());
        m_createTimeHasBeenSet = true;
    }

    if (value.HasMember("DashBoardConf") && !value["DashBoardConf"].IsNull())
    {
        if (!value["DashBoardConf"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.DashBoardConf` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dashBoardConf = string(value["DashBoardConf"].GetString());
        m_dashBoardConfHasBeenSet = true;
    }

    if (value.HasMember("Data") && !value["Data"].IsNull())
    {
        if (!value["Data"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.Data` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_data = string(value["Data"].GetString());
        m_dataHasBeenSet = true;
    }

    if (value.HasMember("ResultFilePath") && !value["ResultFilePath"].IsNull())
    {
        if (!value["ResultFilePath"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.ResultFilePath` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_resultFilePath = string(value["ResultFilePath"].GetString());
        m_resultFilePathHasBeenSet = true;
    }

    if (value.HasMember("ResultSchema") && !value["ResultSchema"].IsNull())
    {
        if (!value["ResultSchema"].IsArray())
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.ResultSchema` is not array type"));

        const rapidjson::Value &tmpValue = value["ResultSchema"];
        for (rapidjson::Value::ConstValueIterator itr = tmpValue.Begin(); itr != tmpValue.End(); ++itr)
        {
            QueryResultColumn item;
            CoreInternalOutcome outcome = item.Deserialize(*itr);
            if (!outcome.IsSuccess())
            {
                outcome.GetError().SetRequestId(requestId);
                return outcome;
            }
            m_resultSchema.push_back(item);
        }
        m_resultSchemaHasBeenSet = true;
    }

    if (value.HasMember("TotalCount") && !value["TotalCount"].IsNull())
    {
        if (!value["TotalCount"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.TotalCount` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_totalCount = string(value["TotalCount"].GetString());
        m_totalCountHasBeenSet = true;
    }

    if (value.HasMember("DashboardConf") && !value["DashboardConf"].IsNull())
    {
        if (!value["DashboardConf"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `GetQueryRunRsp.DashboardConf` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_dashboardConf = string(value["DashboardConf"].GetString());
        m_dashboardConfHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void GetQueryRunRsp::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_contentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Content";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_content.c_str(), allocator).Move(), allocator);
    }

    if (m_costTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CostTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_costTime.c_str(), allocator).Move(), allocator);
    }

    if (m_createTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CreateTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_createTime.c_str(), allocator).Move(), allocator);
    }

    if (m_dashBoardConfHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DashBoardConf";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dashBoardConf.c_str(), allocator).Move(), allocator);
    }

    if (m_dataHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Data";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_data.c_str(), allocator).Move(), allocator);
    }

    if (m_resultFilePathHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResultFilePath";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_resultFilePath.c_str(), allocator).Move(), allocator);
    }

    if (m_resultSchemaHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ResultSchema";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kArrayType).Move(), allocator);

        int i=0;
        for (auto itr = m_resultSchema.begin(); itr != m_resultSchema.end(); ++itr, ++i)
        {
            value[key.c_str()].PushBack(rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
            (*itr).ToJsonObject(value[key.c_str()][i], allocator);
        }
    }

    if (m_totalCountHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TotalCount";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_totalCount.c_str(), allocator).Move(), allocator);
    }

    if (m_dashboardConfHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "DashboardConf";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_dashboardConf.c_str(), allocator).Move(), allocator);
    }

}


string GetQueryRunRsp::GetContent() const
{
    return m_content;
}

void GetQueryRunRsp::SetContent(const string& _content)
{
    m_content = _content;
    m_contentHasBeenSet = true;
}

bool GetQueryRunRsp::ContentHasBeenSet() const
{
    return m_contentHasBeenSet;
}

string GetQueryRunRsp::GetCostTime() const
{
    return m_costTime;
}

void GetQueryRunRsp::SetCostTime(const string& _costTime)
{
    m_costTime = _costTime;
    m_costTimeHasBeenSet = true;
}

bool GetQueryRunRsp::CostTimeHasBeenSet() const
{
    return m_costTimeHasBeenSet;
}

string GetQueryRunRsp::GetCreateTime() const
{
    return m_createTime;
}

void GetQueryRunRsp::SetCreateTime(const string& _createTime)
{
    m_createTime = _createTime;
    m_createTimeHasBeenSet = true;
}

bool GetQueryRunRsp::CreateTimeHasBeenSet() const
{
    return m_createTimeHasBeenSet;
}

string GetQueryRunRsp::GetDashBoardConf() const
{
    return m_dashBoardConf;
}

void GetQueryRunRsp::SetDashBoardConf(const string& _dashBoardConf)
{
    m_dashBoardConf = _dashBoardConf;
    m_dashBoardConfHasBeenSet = true;
}

bool GetQueryRunRsp::DashBoardConfHasBeenSet() const
{
    return m_dashBoardConfHasBeenSet;
}

string GetQueryRunRsp::GetData() const
{
    return m_data;
}

void GetQueryRunRsp::SetData(const string& _data)
{
    m_data = _data;
    m_dataHasBeenSet = true;
}

bool GetQueryRunRsp::DataHasBeenSet() const
{
    return m_dataHasBeenSet;
}

string GetQueryRunRsp::GetResultFilePath() const
{
    return m_resultFilePath;
}

void GetQueryRunRsp::SetResultFilePath(const string& _resultFilePath)
{
    m_resultFilePath = _resultFilePath;
    m_resultFilePathHasBeenSet = true;
}

bool GetQueryRunRsp::ResultFilePathHasBeenSet() const
{
    return m_resultFilePathHasBeenSet;
}

vector<QueryResultColumn> GetQueryRunRsp::GetResultSchema() const
{
    return m_resultSchema;
}

void GetQueryRunRsp::SetResultSchema(const vector<QueryResultColumn>& _resultSchema)
{
    m_resultSchema = _resultSchema;
    m_resultSchemaHasBeenSet = true;
}

bool GetQueryRunRsp::ResultSchemaHasBeenSet() const
{
    return m_resultSchemaHasBeenSet;
}

string GetQueryRunRsp::GetTotalCount() const
{
    return m_totalCount;
}

void GetQueryRunRsp::SetTotalCount(const string& _totalCount)
{
    m_totalCount = _totalCount;
    m_totalCountHasBeenSet = true;
}

bool GetQueryRunRsp::TotalCountHasBeenSet() const
{
    return m_totalCountHasBeenSet;
}

string GetQueryRunRsp::GetDashboardConf() const
{
    return m_dashboardConf;
}

void GetQueryRunRsp::SetDashboardConf(const string& _dashboardConf)
{
    m_dashboardConf = _dashboardConf;
    m_dashboardConfHasBeenSet = true;
}

bool GetQueryRunRsp::DashboardConfHasBeenSet() const
{
    return m_dashboardConfHasBeenSet;
}

