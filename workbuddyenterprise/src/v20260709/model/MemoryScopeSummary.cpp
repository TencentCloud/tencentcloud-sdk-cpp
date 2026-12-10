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

#include <tencentcloud/workbuddyenterprise/v20260709/model/MemoryScopeSummary.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Workbuddyenterprise::V20260709::Model;
using namespace std;

MemoryScopeSummary::MemoryScopeSummary() :
    m_visibleHasBeenSet(false),
    m_summaryHasBeenSet(false),
    m_generatedTimeHasBeenSet(false),
    m_summaryUnavailableHasBeenSet(false),
    m_latestEditHasBeenSet(false),
    m_latestImportHasBeenSet(false)
{
}

CoreInternalOutcome MemoryScopeSummary::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Visible") && !value["Visible"].IsNull())
    {
        if (!value["Visible"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.Visible` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_visible = value["Visible"].GetBool();
        m_visibleHasBeenSet = true;
    }

    if (value.HasMember("Summary") && !value["Summary"].IsNull())
    {
        if (!value["Summary"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.Summary` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_summary = string(value["Summary"].GetString());
        m_summaryHasBeenSet = true;
    }

    if (value.HasMember("GeneratedTime") && !value["GeneratedTime"].IsNull())
    {
        if (!value["GeneratedTime"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.GeneratedTime` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_generatedTime = string(value["GeneratedTime"].GetString());
        m_generatedTimeHasBeenSet = true;
    }

    if (value.HasMember("SummaryUnavailable") && !value["SummaryUnavailable"].IsNull())
    {
        if (!value["SummaryUnavailable"].IsBool())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.SummaryUnavailable` IsBool=false incorrectly").SetRequestId(requestId));
        }
        m_summaryUnavailable = value["SummaryUnavailable"].GetBool();
        m_summaryUnavailableHasBeenSet = true;
    }

    if (value.HasMember("LatestEdit") && !value["LatestEdit"].IsNull())
    {
        if (!value["LatestEdit"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.LatestEdit` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_latestEdit.Deserialize(value["LatestEdit"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_latestEditHasBeenSet = true;
    }

    if (value.HasMember("LatestImport") && !value["LatestImport"].IsNull())
    {
        if (!value["LatestImport"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MemoryScopeSummary.LatestImport` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_latestImport.Deserialize(value["LatestImport"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_latestImportHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MemoryScopeSummary::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_visibleHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Visible";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_visible, allocator);
    }

    if (m_summaryHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Summary";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_summary.c_str(), allocator).Move(), allocator);
    }

    if (m_generatedTimeHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "GeneratedTime";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_generatedTime.c_str(), allocator).Move(), allocator);
    }

    if (m_summaryUnavailableHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "SummaryUnavailable";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, m_summaryUnavailable, allocator);
    }

    if (m_latestEditHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestEdit";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_latestEdit.ToJsonObject(value[key.c_str()], allocator);
    }

    if (m_latestImportHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "LatestImport";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_latestImport.ToJsonObject(value[key.c_str()], allocator);
    }

}


bool MemoryScopeSummary::GetVisible() const
{
    return m_visible;
}

void MemoryScopeSummary::SetVisible(const bool& _visible)
{
    m_visible = _visible;
    m_visibleHasBeenSet = true;
}

bool MemoryScopeSummary::VisibleHasBeenSet() const
{
    return m_visibleHasBeenSet;
}

string MemoryScopeSummary::GetSummary() const
{
    return m_summary;
}

void MemoryScopeSummary::SetSummary(const string& _summary)
{
    m_summary = _summary;
    m_summaryHasBeenSet = true;
}

bool MemoryScopeSummary::SummaryHasBeenSet() const
{
    return m_summaryHasBeenSet;
}

string MemoryScopeSummary::GetGeneratedTime() const
{
    return m_generatedTime;
}

void MemoryScopeSummary::SetGeneratedTime(const string& _generatedTime)
{
    m_generatedTime = _generatedTime;
    m_generatedTimeHasBeenSet = true;
}

bool MemoryScopeSummary::GeneratedTimeHasBeenSet() const
{
    return m_generatedTimeHasBeenSet;
}

bool MemoryScopeSummary::GetSummaryUnavailable() const
{
    return m_summaryUnavailable;
}

void MemoryScopeSummary::SetSummaryUnavailable(const bool& _summaryUnavailable)
{
    m_summaryUnavailable = _summaryUnavailable;
    m_summaryUnavailableHasBeenSet = true;
}

bool MemoryScopeSummary::SummaryUnavailableHasBeenSet() const
{
    return m_summaryUnavailableHasBeenSet;
}

MemoryEditStatus MemoryScopeSummary::GetLatestEdit() const
{
    return m_latestEdit;
}

void MemoryScopeSummary::SetLatestEdit(const MemoryEditStatus& _latestEdit)
{
    m_latestEdit = _latestEdit;
    m_latestEditHasBeenSet = true;
}

bool MemoryScopeSummary::LatestEditHasBeenSet() const
{
    return m_latestEditHasBeenSet;
}

MemoryImportStatus MemoryScopeSummary::GetLatestImport() const
{
    return m_latestImport;
}

void MemoryScopeSummary::SetLatestImport(const MemoryImportStatus& _latestImport)
{
    m_latestImport = _latestImport;
    m_latestImportHasBeenSet = true;
}

bool MemoryScopeSummary::LatestImportHasBeenSet() const
{
    return m_latestImportHasBeenSet;
}

